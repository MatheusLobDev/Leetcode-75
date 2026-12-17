# [643. Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/)

Sliding Window · Janela fixa · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Acrescento `nums[right]` à soma. Quando a janela passa de `k` elementos, retiro `nums[left]` e avanço `left`. Só atualizo `maxSum` quando a janela tem exatamente `k` elementos.

A primeira janela fica completa quando `right == k - 1`. Os dois testes são independentes porque, depois de remover o elemento mais antigo, preciso avaliar a nova janela na mesma iteração. Um `else if` pularia essa avaliação.

## Exemplo com k = 4

| Janela | Sai | Entra | Soma | Maior soma até aqui |
|---|---|---|---|---|
| `[1, 12, -5, -6]` | — | — | 2 | 2 |
| `[12, -5, -6, 50]` | 1 | 50 | 51 | 51 |
| `[-5, -6, 50, 3]` | 12 | 3 | 42 | 51 |

A maior soma é 51. Em `(double)maxSum/k`, a conversão ocorre antes da divisão, então o resultado é 12,75. Com `(double)(maxSum/k)`, a divisão entre inteiros já teria descartado a parte fracionária e o resultado seria 12,0.

## Complexidade

- **Tempo O(n)**. Cada elemento entra na soma uma vez e sai no máximo uma vez.
- **Espaço auxiliar O(1)**. Guardo apenas os índices, a soma atual e a maior soma.

## Por que uma divisão basta?

Na [primeira versão](https://github.com/MatheusLobDev/Leetcode-75/blob/d192a739c1ec541787aadfbca022aa16f5b3acd3/Sliding-Window/0643-maximum-average-subarray-i/solution.cpp), eu calculava a média de cada janela. Como o divisor `k` é sempre o mesmo e positivo, a maior soma também produz a maior média. Agora comparo apenas somas inteiras e divido uma vez no retorno.

Pelos [limites da questão](https://leetcode.com/problems/maximum-average-subarray-i/), há no máximo 100.000 valores, cada um entre −10.000 e 10.000. Isso limita a soma a ±1.000.000.000, dentro de um inteiro de 32 bits. Por isso `-1e9` funciona como valor inicial de `maxSum`, inclusive quando a melhor soma é exatamente esse valor.

## Casos de teste

| Entrada | k | Resultado | O que verifica |
|---|---|---|---|
| `[-8, -5, -2, -7]` | 2 | -3,5 | Todas as médias são negativas |
| `[4, 9, 1]` | 1 | 9 | Cada elemento forma uma janela |
| `[2, 3]` | 2 | 2,5 | Há uma única janela e a divisão é fracionária |
| `[1, 1, 7]` | 2 | 4 | A última janela é a melhor |

## Explicação em inglês

I keep a running sum and track the largest sum among windows of exactly k elements. Since every window has the same positive length, the largest sum gives the highest average. I divide by k only once, at the end.

- [ ] 19/12/2026 — Refazer sem consultar a solução.
- [ ] 24/12/2026 — Explicar por que os dois testes são independentes e como fazer uma única divisão.
