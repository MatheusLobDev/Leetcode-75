# [1431. Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/)

Array / String · [Solução em C++](solution.cpp)

## Raciocínio

Na primeira passagem, encontro a maior quantidade de doces que uma criança já tem. Na segunda, considero cada criança separadamente. Se ela receber todos os doces extras, consegue pelo menos empatar com o máximo original?

Com `candies = [2, 3, 5, 1, 3]` e `extraCandies = 3`, o máximo original é 5.

| Doces antes | Doces com o bônus | Alcança o máximo? |
|---|---|---|
| 2 | 5 | Sim, empata |
| 3 | 6 | Sim |
| 5 | 8 | Sim |
| 1 | 4 | Não |
| 3 | 6 | Sim |

## Por que funciona

Em cada cenário, só uma criança recebe os doces extras. Se o novo total dela atingir o máximo original, nenhuma outra terá mais doces. Se ficar abaixo, a criança que já tinha o máximo continuará à frente. Por isso uso `>=` e mantenho `maxCandies` fixo durante a segunda passagem.

## Complexidade

Para `n = candies.size()`, os dois laços percorrem o vetor em sequência.

- **Tempo O(n)**. São duas passagens de tamanho n, com custo amortizado constante por inserção na saída.
- **Espaço auxiliar O(1)**. Guardo apenas o máximo e os índices. O vetor de entrada é recebido por referência.
- **Espaço da saída O(n)**. O resultado contém um valor booleano para cada criança.

## Casos de teste

| Entrada | Extras | Resultado | O que verifica |
|---|---|---|---|
| `[2, 5]` | 3 | `[true, true]` | Empatar é suficiente |
| `[5, 1, 5]` | 3 | `[true, false, true]` | Duas crianças já têm o máximo |
| `[4, 1, 4]` | 3 | `[true, true, true]` | O bônus da primeira criança não afeta a segunda |

## Simplificação

A comparação já produz um valor do tipo `bool`. Posso substituir o `if/else` por uma única chamada, mantendo a mesma complexidade.

```cpp
maior.push_back(candies[j] + extraCandies >= maxCandies);
```

## Explicação em inglês

I first find the largest number of candies any child currently has. Then I check whether each child could reach or exceed that number with all the extra candies. Each scenario is independent, and ties count.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar em inglês por que basta calcular o máximo uma vez.
