# [1657. Determine if Two Strings Are Close](https://leetcode.com/problems/determine-if-two-strings-are-close/)

Hash Map / Set · [Solução em C++ no formato do LeetCode](solution.cpp)

## O que as operações preservam?

Trocar duas posições muda a ordem das letras. Trocar todas as ocorrências de duas letras existentes permite permutar suas frequências. As duas operações preservam o conjunto de letras presentes e a lista de frequências, incluindo repetições.

Essas condições também são suficientes. Se as letras e as frequências coincidem, posso trocar letras inteiras até atribuir a cada uma a contagem desejada. Depois, troco posições individuais até obter a ordem final.

## Por que usar um multiset?

| Entrada | Frequências de a até f | Frequências ordenadas |
|---|---|---|
| `aaabbbbccddeeeeefffff` | 3, 4, 2, 2, 5, 5 | 2, 2, 3, 4, 5, 5 |
| `aaaaabbcccdddeeeeffff` | 5, 2, 3, 3, 4, 4 | 2, 3, 3, 4, 4, 5 |

As duas palavras têm 21 caracteres e usam as mesmas seis letras. Um `set<int>` daria `{2, 3, 4, 5}` para ambas. Com `multiset<int>`, vejo que duas letras aparecem cinco vezes na primeira palavra e apenas uma aparece cinco vezes na segunda. O resultado é `false`.

## Complexidade

Para palavras de tamanhos `n` e `m`, o tempo é **O(n + m)** e o espaço auxiliar é **O(1)** com o alfabeto fixo de 26 letras minúsculas. Cada coleção armazena no máximo 26 entradas. A assinatura recebe as strings por valor, o que pode acrescentar cópias de tamanho O(n + m) na chamada.

## Ideia para a revisão

Dois vetores de 26 contadores bastam. Antes de ordenar, verifico se os zeros aparecem nos mesmos índices, pois cada índice ainda representa uma letra. Depois ordeno os contadores para comparar as frequências com suas repetições. Inverter esses passos perderia a identidade das letras e faria `aabb` e `ccdd` parecerem equivalentes.

## Casos de teste

| word1 | word2 | Resultado | O que verifica |
|---|---|---|---|
| `abc` | `bca` | `true` | Apenas a ordem muda |
| `aaabbc` | `abbccc` | `true` | As frequências podem trocar de letra |
| `aabb` | `ccdd` | `false` | As letras são diferentes |
| `aabbcc` | `aaabbc` | `false` | As frequências são diferentes |

## Explicação em inglês

Both words must contain the same letters and the same frequencies, including repeated counts. I can swap entire groups of letters to match the target frequencies, then swap individual positions to match the target order.

- [ ] 20/12/2026 — Refazer sem consultar a solução.
- [ ] 25/12/2026 — Explicar por que um conjunto simples de frequências perde informação.
