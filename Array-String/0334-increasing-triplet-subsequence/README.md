# [334. Increasing Triplet Subsequence](https://leetcode.com/problems/increasing-triplet-subsequence/)

Array / String · Algoritmo guloso · [Solução em C++](solution.cpp)

## Revisão de 26/12/2026

Na [segunda implementação](revisao-2026-12-26.cpp), começo com o primeiro elemento e procuro uma tripla antes de atualizar o par. Quando chego ao segundo teste, já sei que o valor atual é menor ou igual a `second`. Se ele supera `first`, posso usá-lo como fim de um par sem aumentar `second`.

A variável `third` ficou sem uso porque retorno assim que encontro o terceiro valor. Para aceitar também vetores vazios, seria preciso verificar o tamanho antes de ler `nums[0]`.

## Por que dois candidatos funcionam?

Um contador falha em `[1, 5, 3]`. Tanto 5 quanto 3 são maiores que 1, mas o 3 não estende o par `[1, 5]`. Ele melhora esse par para `[1, 3]`, que aceita mais valores como terceiro elemento.

Guardo o menor número já visto em `min1`. Em `min2`, guardo o menor valor final de um par estritamente crescente que já encontrei. Essa é a ideia dos dois primeiros elementos de `tails` no algoritmo da maior subsequência crescente (LIS).

## Por que manter o segundo candidato quando o primeiro muda?

| Número lido | min1 | min2 | O que sei até aqui |
|---|---|---|---|
| 2 | 2 | — | Posso começar com 2 |
| 4 | 2 | 4 | Já vi o par 2, 4 |
| 1 | 1 | 4 | Posso começar com 1 e o par 2, 4 continua válido |
| 5 | 1 | 4 | O 5 completa a tripla 2, 4, 5 |

Na terceira linha, `min1` e `min2` vêm de posições em ordem inversa. O que importa é que, quando guardei o 4, já tinha visto um valor menor à esquerda dele. Essa garantia continua valendo.

## Como trato os empates?

Quando chego ao `else if`, o número atual é maior ou igual a `min1`. O teste `min1 != nums[i]` elimina a igualdade. Para completar a tripla, o número precisa ser estritamente maior que `min2`. Assim, tanto `[2, 2, 3]` quanto `[1, 2, 2]` retornam `false`.

## Complexidade

- **Tempo O(n)** no pior caso. Cada número exige uma quantidade constante de comparações e a busca termina assim que encontro uma tripla.
- **Espaço auxiliar O(1)**. Guardo dois candidatos e um índice.

## Casos de teste

| Entrada | Resultado | O que verifica |
|---|---|---|
| `[1, 5, 3]` | `false` | O segundo candidato pode melhorar sem formar uma tripla |
| `[2, 4, 1, 5]` | `true` | O primeiro candidato pode mudar depois de formar um par |
| `[1, 2, 2]` | `false` | Um empate não completa a tripla |
| `[INT_MIN, 0, INT_MAX]` | `true` | Os extremos de um inteiro de 32 bits são valores válidos |

## Explicação em inglês

I track the smallest number seen so far and the smallest ending value of any increasing pair. Finding a new minimum does not invalidate an earlier pair. Once a number exceeds the second candidate, it completes a strictly increasing triplet.

- [ ] 17/12/2026 — Refazer sem consultar a solução.
- [ ] 22/12/2026 — Explicar por que o 1 em `[2, 4, 1, 5]` não invalida o par anterior.
