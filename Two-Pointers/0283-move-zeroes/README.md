# [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/)

Two Pointers · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Uso `pointer1` para marcar onde deve ficar o próximo número diferente de zero. Uso `pointer2` para percorrer o vetor. Se encontro um zero, avanço a leitura. Se encontro um número depois de um ou mais zeros, troco esse número com o primeiro zero e avanço os dois índices. Quando um número já está na posição certa, avanço sem trocar.

| Valor lido | Ação | Vetor após a leitura |
|---|---|---|
| 0 | Avanço a leitura | `[0, 1, 0, 3, 12]` |
| 1 | Troco os índices 0 e 1 | `[1, 0, 0, 3, 12]` |
| 0 | Avanço a leitura | `[1, 0, 0, 3, 12]` |
| 3 | Troco os índices 1 e 3 | `[1, 3, 0, 0, 12]` |
| 12 | Troco os índices 2 e 4 | `[1, 3, 12, 0, 0]` |

## Por que a ordem é preservada?

No início de cada rodada, antes de `pointer1` estão todos os valores diferentes de zero já lidos, na ordem original. Entre `pointer1` e `pointer2`, sem incluir `pointer2`, só há zeros. Assim, cada valor novo que precisa se deslocar passa apenas por zeros e fica logo depois dos valores anteriores.

## Complexidade

- **Tempo O(n)**. Em cada rodada, `pointer2` avança exatamente uma posição. O laço faz no máximo uma troca de inteiros por rodada.
- **Espaço auxiliar O(1)**. A solução modifica o próprio vetor e mantém dois índices.

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `[0, 0]` | `[0, 0]` | Apenas zeros |
| `[3, -1, 2]` | `[3, -1, 2]` | Nenhuma troca necessária |
| `[0, 0, 3, 2, 0, 5, 0, 4]` | `[3, 2, 5, 4, 0, 0, 0, 0]` | Zeros consecutivos e ordem dos valores |
| `[-1, 0, -1, 0]` | `[-1, -1, 0, 0]` | Negativos repetidos e zero no fim |

## Explicação em inglês

I use one pointer to scan the array and another to mark the next position for a nonzero value. When I move a number, it crosses only zeros, so the relative order of nonzero values stays the same. The scan takes linear time and uses constant extra space.

- [ ] 18/12/2026 — Refazer sem consultar a solução.
- [ ] 23/12/2026 — Explicar por que o ponteiro de leitura sempre avança e como usar isso para simplificar o laço.
