# [392. Is Subsequence](https://leetcode.com/problems/is-subsequence/)

Two Pointers · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

O índice `i` percorre `t`. O contador `cont` indica quantas letras de `s` já encontrei em ordem e, enquanto falta alguma, aponta para a próxima. Só avanço `cont` quando as letras coincidem. Posso pular letras em `t` sem perder o progresso em `s`.

Com `s = "abc"` e `t = "ahbgdc"`, encontro as letras nos índices 0, 2 e 5 de `t`.

| Letra lida em t | cont após a leitura | Prefixo encontrado |
|---|---|---|
| a | 1 | `a` |
| h | 1 | `a` |
| b | 2 | `ab` |
| g | 2 | `ab` |
| d | 2 | `ab` |
| c | 3 | `abc` |

## Por que posso aceitar a primeira ocorrência?

Escolher a primeira ocorrência disponível de cada letra deixa o maior trecho possível de `t` para buscar as próximas. Se uma escolha mais tardia permitisse completar a sequência, a mais cedo também permitiria. Não preciso voltar para tentar outras combinações.

## Caso da string vazia

A string vazia é subsequência de qualquer string. Se ambas estão vazias, o teste de igualdade já retorna `true`. Se só `s` está vazia, o código lê `s[0]`, que nesse caso é o terminador nulo. A [regra de acesso de std::string](https://eel.is/c%2B%2Bdraft/string.access) permite ler na posição `size()`. Como `t` só contém letras minúsculas, `cont` permanece em zero e a verificação seguinte retorna `true`. Para explicitar essa regra do problema, uma opção na revisão é substituir o teste inicial por `if (s.empty()) return true;`.

## Complexidade

Para `m = s.size()` e `n = t.size()`, a varredura leva **O(n)** no pior caso e usa **O(1)** de espaço auxiliar para os dois índices. Se a chamada copiar as strings passadas por valor, essas cópias acrescentam O(m + n) de tempo e memória.

## Casos de teste

| s | t | Resultado | O que verifica |
|---|---|---|---|
| `"ace"` | `"abcde"` | `true` | É permitido pular letras |
| `"aec"` | `"abcde"` | `false` | A ordem importa |
| `"aaa"` | `"aa"` | `false` | Cada posição só pode ser usada uma vez |
| `""` | `"abc"` | `true` | Sequência vazia |
| `"a"` | `""` | `false` | Não há letras disponíveis |

## Explicação em inglês

I scan the target string from left to right and track the next character I need to match. I always take the earliest available match because it leaves the most room for the remaining characters. Once I have matched every character in order, I return true.

- [ ] 18/12/2026 — Refazer sem consultar a solução.
- [ ] 23/12/2026 — Explicar por que escolher a primeira ocorrência disponível é seguro.
