# [1004. Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/)

Sliding Window · Janela variável · [Solução em C++ no formato do LeetCode](solution.cpp)

## Revisão de 26/12/2026

Na [segunda implementação](revisao-2026-12-26.cpp), calculo o tamanho com `r - l + 1`. Isso elimina o contador de comprimento e o tratamento separado de `k = 0`.

Quando chega um zero sem trocas disponíveis, avanço `l` até passar pelo primeiro zero. A busca sempre termina porque `nums[r]` é zero. Se `k = 0`, esse é o único zero no trecho considerado. Ao passar por ele, `l = r + 1` e o tamanho da janela fica em zero.

O valor de `actualK` permanece em zero durante a busca. O `break` encerra o laço assim que retiro o zero. Cada ponteiro avança no máximo n vezes, mantendo o tempo O(n) e o espaço auxiliar O(1).

## Raciocínio da primeira versão

Procuro o maior trecho consecutivo com no máximo `k` zeros. Cada zero na janela consome uma troca. Uso `actualK` para guardar quantas trocas ainda tenho, `actualArray` para o comprimento atual e `maxArray` para o melhor comprimento encontrado.

Se `k > 0` e chega um zero quando todas as trocas já estão em uso, avanço `left` até retirar o zero mais antigo. A troca liberada é usada imediatamente pelo zero que entrou. Por isso `actualK` continua em zero.

Se `k == 0`, cada zero encerra a sequência de uns. Nesse caso, basta zerar `actualArray` e manter o melhor resultado anterior.

## Exemplo com k = 1

| right | Janela após o ajuste | actualK | Tamanho | Melhor |
|---|---|---|---|---|
| 0 | `[1]` | 1 | 1 | 1 |
| 1 | `[1, 0]` | 0 | 2 | 2 |
| 2 | `[1, 0, 1]` | 0 | 3 | 3 |
| 3 | `[1, 0, 1, 1]` | 0 | 4 | 4 |
| 4 | `[1, 1, 0]` | 0 | 3 | 4 |
| 5 | `[1, 1, 0, 1]` | 0 | 4 | 4 |

No índice 4, retirar apenas o primeiro 1 ainda deixaria dois zeros. Retirar também o zero do índice 1 é o menor ajuste que torna a janela válida. Assim, preservo o maior trecho válido que termina nessa posição.

## Complexidade

- **Tempo O(n)**. Cada índice é visitado uma vez por `right` e no máximo uma vez por `left`. O `while` interno soma no máximo n avanços ao longo de toda a execução.
- **Espaço auxiliar O(1)**. A solução usa apenas índices e contadores.

## Ideia para a revisão

Uma alternativa é contar os zeros dentro da janela. Enquanto houver mais de `k`, retiro elementos pela esquerda. Com essa regra, inclusive para `k = 0`, o comprimento após o ajuste é sempre `right - left + 1`.

## Casos de teste

| Entrada | k | Resultado | O que verifica |
|---|---|---|---|
| `[1, 0, 1, 1]` | 0 | 2 | Nenhuma troca permitida |
| `[0, 0, 0]` | 2 | 2 | Zeros consecutivos |
| `[1, 1, 0, 1]` | 4 | 4 | Sobram trocas |
| `[1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0]` | 2 | 6 | A melhor janela aparece após vários ajustes |

## Explicação em inglês

I keep the longest window ending at each position that contains at most k zeros. When a new zero enters and all flips are in use, I move the left boundary past the oldest zero and reuse that flip. Both pointers only move forward, so the total running time is linear.

- [ ] 19/12/2026 — Refazer sem consultar a solução.
- [x] 24/12/2026 — Explicar por que a troca pode ser reutilizada e por que o laço interno mantém o tempo linear. Revisão oral em 26/12/2026.
