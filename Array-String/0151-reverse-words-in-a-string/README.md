# [151. Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/)

Array / String · [Solução em C++](solution.cpp)

## Raciocínio

Leio uma palavra por vez com `ss >> word`. A extração pula os espaços em branco e só adiciono uma palavra ao vetor quando a leitura funciona. Inverto o vetor inteiro com `std::reverse` e acrescento um espaço depois de cada palavra que ainda tem outra à sua frente.

| Etapa | Resultado |
|---|---|
| Entrada | `"  the   sky is blue  "` |
| Extração | `["the", "sky", "is", "blue"]` |
| Primeira troca | `["blue", "sky", "is", "the"]` |
| Segunda troca | `["blue", "is", "sky", "the"]` |
| Saída | `"blue is sky the"` |

## Quanto custa uma troca?

Cada elemento do vetor é uma `std::string`. A troca entre duas dessas strings custa **O(1)**, mesmo quando as palavras têm comprimentos diferentes. Já o custo de inverter o vetor depende da quantidade de pares. Para `k` palavras, `std::reverse` faz exatamente `⌊k/2⌋` trocas. Se houver uma palavra no centro, ela permanece na posição correta.

## Complexidade

Considere `n` caracteres na entrada e `k` palavras.

| Etapa | Tempo | Espaço auxiliar |
|---|---|---|
| Criar o stream, extrair e guardar as palavras | O(n) | O(n) |
| Inverter o vetor | O(k) | O(1) |
| Montar a saída | O(n) amortizado | O(1) além da saída |

Como `k <= n`, o **tempo total é O(n)**. O **espaço auxiliar é O(n)** mesmo sem contar a saída, pois o stream e o vetor armazenam os dados da entrada.

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `"  hello world  "` | `"world hello"` | Espaços nas pontas |
| `"a good   example"` | `"example good a"` | Espaços repetidos e palavra central |
| `"  a1  "` | `"a1"` | Uma palavra, sem espaço extra |
| `"A b A"` | `"A b A"` | Palavras repetidas |

## Explicação em inglês

I read the words into a vector, skipping extra spaces. Then I reverse the vector and join the words with a single space between them. Each swap takes constant time, and the whole solution takes linear time and linear extra space.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar a diferença entre trocar duas palavras e inverter o vetor inteiro.
