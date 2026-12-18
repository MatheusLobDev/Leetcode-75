# [2215. Find the Difference of Two Arrays](https://leetcode.com/problems/find-the-difference-of-two-arrays/)

Hash Map / Set · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Crio dois mapas de frequências e dois vetores de saída com `vec(2)`. Ao percorrer `nums2`, consulto `map1` para encontrar valores exclusivos de `nums2` e guardá-los em `vec[1]`. Depois percorro `nums1` e consulto `map2` para preencher `vec[0]`.

## Por que o incremento evita duplicatas?

Considere `nums1 = [1, 2, 3, 3]` e `nums2 = [1, 2, 4, 4]`. Depois da contagem inicial, `map1` não contém a chave 4.

| Leitura em nums2 | Valor de map1[4] ao consultar | Ação |
|---|---|---|
| Primeiro 4 | 0, criado por `operator[]` | Adiciono 4 a `vec[1]` e incremento `map1[4]` para 1 |
| Segundo 4 | 1 | Pulo a repetição |

Essa marcação não interfere na busca dos valores exclusivos de `nums1`, que consulta apenas `map2`. O resultado é `[[3], [4]]`.

Depois das marcações, um valor positivo no mapa significa que a chave já estava no vetor original ou já foi enviada à saída oposta. Para reutilizar as frequências originais em outro cálculo, seria preciso preservá-las.

## Complexidade

Para vetores de tamanhos `n` e `m`, as quatro passagens visitam `2n + 2m` elementos no total.

- **Tempo médio O(n + m)** considerando consultas e inserções de custo médio constante nos mapas.
- **Espaço auxiliar O(u)**, em que `u` é o número de valores distintos na união dos dois vetores. Cada mapa pode terminar com todas essas chaves.

## Casos de teste

| nums1 | nums2 | Resultado possível | O que verifica |
|---|---|---|---|
| `[1, 2, 3]` | `[2, 4, 6]` | `[[1, 3], [4, 6]]` | O 2 aparece nos dois vetores |
| `[0, 0, -1]` | `[-1, 2, 2]` | `[[0], [2]]` | Zero como chave e repetições |
| `[5, 5]` | `[5]` | `[[], []]` | Frequências diferentes para a mesma chave |

## Explicação em inglês

I build a frequency map for each array. When a value is missing from the opposite map, I add it to the corresponding result and mark it in that map to skip duplicates. Each pass updates a different map, so the two searches are independent.

- [ ] 20/12/2026 — Refazer sem consultar a solução.
- [ ] 25/12/2026 — Resolver com dois conjuntos e explicar quando vale a pena guardar frequências.
