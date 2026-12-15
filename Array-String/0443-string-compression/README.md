# [443. String Compression](https://leetcode.com/problems/string-compression/)

Array / String · Compressão por grupos consecutivos · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Uso `i` para ler, `count` para contar caracteres iguais consecutivos e `write` para marcar a próxima posição de escrita. Quando o caractere muda, escrevo o anterior e, se ele se repetiu, cada dígito da contagem. O novo grupo já começa com um caractere, então volto `count` para 1.

Com `aabbccc`, o último grupo não tem um caractere diferente depois dele. Por isso o escrevo após o laço.

| Momento | Grupo concluído | Prefixo válido | write |
|---|---|---|---|
| Primeiro b | `aa` | `a2` | 2 |
| Primeiro c | `bb` | `a2b2` | 4 |
| Fim da leitura | `ccc` | `a2b2c3` | 6 |

## Por que a escrita não alcança o próximo grupo?

Um caractere isolado ocupa uma posição. Para um grupo com duas ou mais ocorrências, o caractere e os dígitos da contagem juntos ocupam no máximo o tamanho original do grupo. Por exemplo, `aa` vira `a2` e doze letras b viram `b12`. Assim, `write` nunca precisa sobrescrever um caractere ainda pendente de leitura.

## Complexidade

- **Tempo O(n)**. A leitura percorre o vetor uma vez. Mesmo somando todas as conversões e escritas dos dígitos, o trabalho é linear porque o total de caracteres escritos não supera o tamanho da entrada.
- **Espaço auxiliar O(1) nos limites da questão**. O [enunciado](https://leetcode.com/problems/string-compression/) limita o vetor a 2.000 caracteres, então a string temporária de `to_string(count)` tem no máximo quatro dígitos. Sem esse limite, a conversão de um grupo de tamanho `k` usa O(log k) caracteres temporários.

## Casos de teste

| Entrada | Prefixo válido | Retorno | O que verifica |
|---|---|---|---|
| `a` | `a` | 1 | Caractere isolado |
| `ababa` | `ababa` | 5 | Só repetições consecutivas contam |
| `aabbccc` | `a2b2c3` | 6 | Último grupo sem separador |
| `a` seguido de 12 letras b | `ab12` | 4 | Um caractere por dígito |

## Explicação em inglês

I count consecutive occurrences and write each completed group back into the input array. I handle the final group after the loop because there is no next character to trigger a change. Each compressed group fits in the space it originally occupied, so I never overwrite unread input.

- [ ] 17/12/2026 — Refazer sem consultar a solução.
- [ ] 22/12/2026 — Explicar por que o laço dos dígitos mantém o tempo linear.
