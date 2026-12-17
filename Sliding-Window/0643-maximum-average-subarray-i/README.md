# [643. Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/)

Sliding Window · Janela fixa · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Acrescento `nums[right]` à soma. Quando a janela passa de `k` elementos, retiro `nums[left]` e avanço `left`. Só comparo a média com a melhor já encontrada quando a janela tem exatamente `k` elementos.

A primeira janela fica completa quando `right == k - 1`. Os dois testes são independentes porque, depois de remover o elemento mais antigo, preciso avaliar a nova janela na mesma iteração. Um `else if` pularia essa avaliação.

## Exemplo com k = 4

| Janela | Sai | Entra | Soma | Média |
|---|---|---|---|---|
| `[1, 12, -5, -6]` | — | — | 2 | 0,5 |
| `[12, -5, -6, 50]` | 1 | 50 | 51 | 12,75 |
| `[-5, -6, 50, 3]` | 12 | 3 | 42 | 10,5 |

A média máxima é 12,75. A janela desliza em função do tamanho, então os números negativos não mudam a regra de movimentação.

## Complexidade

- **Tempo O(n)**. Cada elemento entra na soma uma vez e sai no máximo uma vez.
- **Espaço auxiliar O(1)**. Guardo apenas os índices, a soma e a melhor média.

## Ideia para a revisão

Como todas as janelas têm o mesmo divisor positivo `k`, a maior soma também produz a maior média. Posso guardar a soma da primeira janela completa como referência, atualizar a maior soma a cada deslocamento e dividir uma única vez no retorno. Isso funciona mesmo quando todas as médias são negativas e dispensa o valor inicial `-10e9`.

## Casos de teste

| Entrada | k | Resultado | O que verifica |
|---|---|---|---|
| `[-8, -5, -2, -7]` | 2 | -3,5 | Todas as médias são negativas |
| `[4, 9, 1]` | 1 | 9 | Cada elemento forma uma janela |
| `[2, 3]` | 2 | 2,5 | Há uma única janela e a divisão é fracionária |
| `[1, 1, 7]` | 2 | 4 | A última janela é a melhor |

## Explicação em inglês

I keep a running sum of at most k consecutive elements. Whenever the window grows beyond k, I subtract the leftmost value and move the left boundary forward. I compare averages only for complete windows, so I check every valid window in a single pass.

- [ ] 19/12/2026 — Refazer sem consultar a solução.
- [ ] 24/12/2026 — Explicar por que os dois testes são independentes e como fazer uma única divisão.
