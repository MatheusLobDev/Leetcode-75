# [1071. Greatest Common Divisor of Strings](https://leetcode.com/problems/greatest-common-divisor-of-strings/)

Array / String · [Solução em C++17](solution.cpp)

## Raciocínio

Para duas palavras não vazias de tamanhos `n` e `m`, calculo `tam = gcd(n, m)`. Comparo os primeiros `tam` caracteres das duas palavras e monto o prefixo candidato. Depois reconstruo cada palavra e confiro se o resultado bate com a entrada.

Com `ABABAB` e `ABAB`, o MDC de 6 e 4 é 2. Esse é o **tamanho do bloco** `AB`. A **quantidade de repetições** depende da palavra.

| Palavra | Cálculo | Reconstrução |
|---|---|---|
| `ABABAB` | 6 / 2 = 3 | `AB` + `AB` + `AB` |
| `ABAB` | 4 / 2 = 2 | `AB` + `AB` |

## Por que basta testar o MDC?

Se algum bloco comum de tamanho `d` forma as duas palavras por repetição, então `d` divide os dois comprimentos. Logo, também divide `tam`. Posso agrupar `tam / d` cópias desse bloco e obter um bloco de tamanho `tam` que ainda forma as duas palavras. Portanto, se o prefixo de tamanho `tam` falhar, nenhum bloco menor funcionará.

## Complexidade

- **Tempo O(n + m)** no pior caso. O cálculo do MDC custa O(log(min(n, m))). Construir e comparar as strings domina esse custo, considerando o crescimento amortizado de `std::string`.
- **Espaço auxiliar O(max(n, m))**. Reutilizo `verif`, que chega ao tamanho da maior palavra. O bloco candidato tem tamanho `tam`.

## Casos de teste

| str1 | str2 | Resultado | O que verifica |
|---|---|---|---|
| `ABAB` | `ABABAB` | `AB` | A segunda palavra pode ser maior |
| `ABABAB` | `ABCD` | `""` | O prefixo coincide, mas a segunda reconstrução falha |
| `ABCD` | `ABABAB` | `""` | A primeira reconstrução falha |
| `ABAB` | `ABAB` | `ABAB` | A resposta é o maior bloco válido |
| `LEET` | `CODE` | `""` | Os prefixos divergem |

## Ideia para a revisão

Para evitar construir `verif`, posso comparar a letra na posição `i` de cada palavra com `str1[i % tam]`. O resto da divisão volta a zero no começo de cada bloco. Assim, a validação usa espaço constante, excluindo as entradas e a saída.

## Explicação em inglês

I use the greatest common divisor of the two lengths to find the longest possible repeating block. I then repeat that prefix enough times to reconstruct each word. If either reconstruction fails, no common block exists.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar por que basta testar o MDC e validar sem montar as duas palavras.
