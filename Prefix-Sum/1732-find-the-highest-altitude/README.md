# [1732. Find the Highest Altitude](https://leetcode.com/problems/find-the-highest-altitude/)

Prefix Sum · [Solução em C++ no formato do LeetCode](solution.cpp)

## Por que basta uma soma acumulada?

Depois de cada trecho, `sum` guarda a altitude atual e `max` guarda a maior altitude visitada. Para calcular a próxima altitude, basta somar a variação à altitude atual. Inicializo o máximo em zero porque o ponto de partida também pode ser o mais alto.

| Trecho | Variação | Altitude | Maior altitude até aqui |
|---|---|---|---|
| Partida | — | 0 | 0 |
| 1 | −5 | −5 | 0 |
| 2 | +1 | −4 | 0 |
| 3 | +5 | 1 | 1 |
| 4 | 0 | 1 | 1 |
| 5 | −7 | −6 | 1 |

## Complexidade

O laço percorre cada trecho uma vez, em **O(n) de tempo**. Uso **O(1) de espaço auxiliar**. Na [primeira versão](https://github.com/MatheusLobDev/Leetcode-75/blob/d2a430461f6f880bb576263de8a54b9e74d7865c/Prefix-Sum/1732-find-the-highest-altitude/solution.cpp), o vetor de prefixos ocupava O(n) de espaço.

## Casos de teste

| Variações | Resposta | O que verifica |
|---|---|---|
| `[-5, -2]` | 0 | A partida é o ponto mais alto |
| `[-5, 1, 5, 0, -7]` | 1 | O pico fica no meio do percurso |
| `[1, 1, 1]` | 3 | O pico fica no fim |

## Explicação em inglês

I start both the current and highest altitudes at zero because the starting point might be the highest point. For each leg, I add the gain to the current altitude and update the maximum. This takes linear time and constant extra space.

- [ ] 22/12/2026 — Refazer sem consultar a solução.
- [ ] 27/12/2026 — Resolver com um acumulador e explicar por que o máximo começa em zero.
