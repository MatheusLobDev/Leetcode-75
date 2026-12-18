# [1207. Unique Number of Occurrences](https://leetcode.com/problems/unique-number-of-occurrences/)

Hash Map / Set · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Conto as ocorrências de cada número em um `unordered_map`. Ao percorrer o mapa, cada `k` é um par. A chave `k.first` identifica o número e o valor `k.second` guarda a frequência. Insiro apenas as frequências em um `set`.

Cada chave incrementa `tam`, mas o conjunto só cresce quando recebe uma frequência inédita. Se dois números aparecem a mesma quantidade de vezes, o conjunto termina menor que o mapa.

| Entrada | Frequências por número | Conjunto de frequências | Resultado |
|---|---|---|---|
| `[1, 2, 2, 1, 1, 3]` | 1 → 3, 2 → 2, 3 → 1 | `{1, 2, 3}` | `true` |
| `[1, 1, 2, 2, 3]` | 1 → 2, 2 → 2, 3 → 1 | `{1, 2}` | `false` |
| `[-5, -5, -5]` | −5 → 3 | `{3}` | `true` |

Um `multiset` guardaria as duas ocorrências de 2 no segundo exemplo. A comparação dos tamanhos sempre daria igualdade e perderia a repetição.

## Complexidade

Com `n` elementos e `u` números distintos, contar as frequências custa O(n) em média. As `u` inserções no `set` custam no máximo O(u log(u + 1)) no total. Assim, o tempo médio é limitado por **O(n + u log(u + 1))** e o espaço auxiliar é **O(u)**.

## Para a revisão

O contador `tam` termina igual a `map.size()`. Comparar diretamente `s.size() == map.size()` dispensa o contador e o ternário. Como a ordem das frequências não importa, outra opção é usar um `unordered_set` e retornar `false` na primeira inserção cuja propriedade `.second` seja falsa.

## Explicação em inglês

I count how often each number appears using a hash map. I then insert the frequencies into a set. If two different numbers have the same frequency, the set ends up smaller than the map.

- [ ] 20/12/2026 — Refazer sem consultar a solução.
- [ ] 25/12/2026 — Explicar por que um multiset não funciona para essa comparação de tamanhos.
