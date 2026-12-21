# [724. Find Pivot Index](https://leetcode.com/problems/find-pivot-index/)

Prefix Sum · [Solução em C++](solution.cpp)

## Por que comparar prefix[j] com suffix[j+1]?

Primeiro calculo os sufixos de trás para frente. Depois percorro os candidatos da esquerda para a direita. Em cada posição, `prefix[j]` termina antes de `nums[j]` e `suffix[j+1]` começa no vizinho à direita, incluindo esse vizinho. Assim, o pivô fica fora das duas somas.

Em `[1, 7, 3, 6, 5, 6]`, o índice 3 divide o vetor em duas partes de soma 11. À esquerda tenho 1 + 7 + 3 e à direita tenho 5 + 6.

A ordem da busca importa. Em `[0, 0, 0]`, todos os índices são válidos. Ao verificar os candidatos em ordem crescente, posso retornar na primeira igualdade e garantir o índice 0.

## Complexidade

As duas passadas levam **O(n) de tempo**. Os dois vetores de tamanho n + 1 usam **O(n) de espaço auxiliar**.

## Casos de teste

| Entrada | Resposta | O que verifica |
|---|---|---|
| `[2, 1, -1]` | 0 | A esquerda vazia soma zero |
| `[1, -1, 2]` | 2 | A direita vazia soma zero |
| `[0, 0, 0]` | 0 | Primeiro entre vários pivôs |
| `[1, 2, 3]` | -1 | Nenhum pivô |

## Explicação em inglês

I build suffix sums from right to left, then scan candidates from left to right while building prefix sums. At each index, I compare the sum strictly to its left with the sum strictly to its right. The first match is the leftmost pivot. If there is no match, I return -1.

- [ ] 23/12/2026 — Explicar o deslocamento de um índice no sufixo.
- [ ] 28/12/2026 — Refazer com espaço auxiliar constante.
