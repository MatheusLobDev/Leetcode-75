# [735. Asteroid Collision](https://leetcode.com/problems/asteroid-collision/)

Stack · [Solução em C++](solution.cpp)

## Quando há colisão?

A pilha guarda os sobreviventes na ordem original, da base ao topo. Só há colisão quando o topo vai para a direita e o asteroide atual vai para a esquerda. Em `[-5, 10]`, eles se afastam.

| Tamanho do topo em relação ao atual | O que acontece |
|---|---|
| Maior | O atual é destruído e `alive` passa a falso |
| Igual | Removo o topo e marco o atual como destruído |
| Menor | Removo o topo e o atual pode colidir de novo |

Em `[-2, 1, 3, -10]`, o −10 destrói primeiro o 3 e depois o 1. Quando o −2 reaparece no topo, a colisão termina porque ambos seguem para a esquerda. Sobram `[-2, -10]`.

## Cuidados na implementação

- Verifico `!s.empty()` antes de consultar o topo. Com `if`, `else if` e `else`, cada colisão executa só um caso. Depois de um `pop()`, volto a verificar se a pilha tem elementos.
- Cada iteração remove um elemento ou encerra as colisões do atual. Um `continue` sem mudar o estado repetiria a mesma colisão.
- O último sobrevivente sai primeiro. Preencho o vetor de `m-1` até zero com `j--` e ajusto o tamanho com `resize(m)`. Se todos forem destruídos, o laço começa em −1 e não executa.

## Complexidade

Cada asteroide entra e sai da pilha no máximo uma vez. O tempo total é **O(n)** e o espaço auxiliar é **O(n)** no pior caso.

## Casos de teste

| Entrada | Saída |
|---|---|
| `[8, -8]` | `[]` |
| `[5, 10, -5]` | `[5, 10]` |
| `[10, 2, -5]` | `[10]` |
| `[5, 4, 3, 2, 1, -5]` | `[]` |

## Explicação em inglês

I keep the surviving asteroids on a stack. A collision is possible only when the top asteroid moves right and the incoming one moves left. I pop smaller asteroids until the incoming one is destroyed or no further collision is possible. If their sizes match, both are destroyed. I push the incoming asteroid only if it survives.

- [ ] 31/12/2026 — Refazer sem consulta e simular uma colisão em cadeia.
- [ ] 05/01/2027 — Explicar por que o laço interno mantém o tempo linear.
