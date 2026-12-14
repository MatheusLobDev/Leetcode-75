# [1768. Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/)

Array / String · [Solução em C++](solution.cpp)

## Raciocínio

Enquanto as duas palavras têm caracteres disponíveis, acrescento um de `word1` e depois um de `word2`. Avanço os dois índices juntos. Quando uma palavra acaba, copio o restante da outra na ordem original.

Com `"ab"` e `"pqrs"`, o resultado passa por `"ap"` e `"apbq"`. Nesse ponto, a primeira palavra acabou. Acrescento `"rs"` e obtenho `"apbqrs"`.

## Por que funciona

Depois de cada rodada do primeiro laço, os índices são iguais e o resultado contém exatamente os pares já lidos, na ordem pedida. Quando o laço termina, no máximo uma palavra ainda tem caracteres. Copiar esse sufixo completa a saída sem repetir nem pular letras.

## Complexidade

Considere `n = word1.size()` e `m = word2.size()`.

- **Tempo O(n + m)**. Cada caractere entra uma vez na saída, com custo amortizado constante por inserção.
- **Espaço total O(n + m)**. A saída contém exatamente n + m caracteres. Se a chamada copiar as duas palavras por valor, essas cópias também ocupam O(n + m).
- **Espaço auxiliar O(1)** quando se desconsideram a saída e os parâmetros de entrada. Só preciso guardar dois índices.

## Casos de teste

| word1 | word2 | Resultado | O que verifica |
|---|---|---|---|
| `abc` | `pqr` | `apbqcr` | As palavras acabam juntas |
| `ab` | `pqrs` | `apbqrs` | Sobram letras na segunda palavra |
| `abcd` | `pq` | `apbqcd` | Sobram letras na primeira palavra |
| `a` | `b` | `ab` | A primeira letra vem de word1 |

## O que simplificar na revisão

Os dois laços finais já verificam se há letras restantes. Remover o `if` e o `else if` mantém o resultado, pois um laço cuja condição começa falsa executa zero vezes. Outra opção é usar um único índice, já que os dois avançam juntos durante a alternância.

## Explicação em inglês

I take one character from each word in turn, starting with the first word. Once either word runs out, I append the remaining characters from the other word in order. Each character is appended exactly once, so the running time is linear in the combined length.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar em voz alta e simplificar os laços finais.
