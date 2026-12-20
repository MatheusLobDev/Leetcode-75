# [2352. Equal Row and Column Pairs](https://leetcode.com/problems/equal-row-and-column-pairs/)

Hash Map / Set · [Solução em C++](solution.cpp)

## Raciocínio

Uso cada linha inteira como chave de um `map` e guardo quantas vezes ela aparece. Para cada coluna, limpo `vec` e acrescento os elementos de cima para baixo. Quando `vec.size() == n`, a coluna está completa. O último índice é `n - 1`, mas o tamanho é `n`.

Cada linha idêntica à coluna forma um par distinto. Por isso somo a frequência inteira. Se a coluna não estiver no mapa, `map[vec]` cria uma entrada com valor zero e o resultado permanece igual.

## Casos de teste

| Matriz | Pares | O que verifica |
|---|---|---|
| `[[7]]` | 1 | A única linha coincide com a única coluna |
| `[[1,2],[3,4]]` | 0 | Nenhuma coluna coincide com uma linha |
| `[[1,1],[1,1]]` | 4 | Cada uma das duas colunas coincide com as duas linhas |

## Complexidade

Uma comparação entre duas chaves pode percorrer até n elementos. O mapa tem no máximo 2n chaves, contando colunas ausentes inseridas pela consulta. As n inserções de linhas e n consultas de colunas custam **O(n² log n)** no pior caso. As chaves ocupam **O(n²)** de espaço auxiliar.

## Explicação em inglês

I count how often each row appears in an ordered map. Then I build each column from top to bottom and add its frequency to the answer. This counts every matching pair, even when several rows or columns are identical.

- [ ] 22/12/2026 — Refazer sem consultar a solução.
- [ ] 27/12/2026 — Explicar o custo de comparar vetores e por que uma matriz constante gera n² pares.
