# [1732. Find the Highest Altitude](https://leetcode.com/problems/find-the-highest-altitude/)

Prefix Sum · [Solução em C++ no formato do LeetCode](solution.cpp)

## Por que n + 1?

Um percurso com n trechos tem n + 1 pontos. Guardo a altitude inicial em `prefix[0]`. Para cada trecho, `prefix[i+1] = prefix[i] + gain[i]` calcula a altitude de chegada. Inicializo o máximo em zero porque o ponto de partida também pode ser o mais alto.

| Trecho | Variação | Altitude | Maior altitude até aqui |
|---|---|---|---|
| Partida | — | 0 | 0 |
| 1 | −5 | −5 | 0 |
| 2 | +1 | −4 | 0 |
| 3 | +5 | 1 | 1 |
| 4 | 0 | 1 | 1 |
| 5 | −7 | −6 | 1 |

## Complexidade

O laço percorre cada trecho uma vez, em **O(n) de tempo**. O vetor de prefixos ocupa **O(n) de espaço auxiliar**. Como só consulto a altitude imediatamente anterior, uma versão com um acumulador e o máximo usaria **O(1) de espaço auxiliar**.

## Casos de teste

| Variações | Resposta | O que verifica |
|---|---|---|
| `[-5, -2]` | 0 | A partida é o ponto mais alto |
| `[-5, 1, 5, 0, -7]` | 1 | O pico fica no meio do percurso |
| `[1, 1, 1]` | 3 | O pico fica no fim |

## Explicação em inglês

I start at altitude zero and store the altitude after each leg as a prefix sum. I update the maximum at every step, including the starting point. Since each step only depends on the previous altitude, I could also use a running sum to save space.

- [ ] 22/12/2026 — Refazer sem consultar a solução.
- [ ] 27/12/2026 — Resolver com um acumulador e explicar por que o máximo começa em zero.
