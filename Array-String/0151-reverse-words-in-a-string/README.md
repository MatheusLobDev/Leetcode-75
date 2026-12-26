# [151. Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/)

Array / String · [Solução em C++ no formato do LeetCode](solution.cpp)

## Revisão de 26/12/2026

Na [revisão com stringstream](revisao-2026-12-26.cpp), cada leitura com `ss >> token` pula os espaços e extrai uma palavra. Inverto o vetor de palavras e reconstruo a string com um espaço entre palavras consecutivas.

A leitura e a reconstrução levam O(n) de tempo amortizado. Limpar `s` não libera a cópia que está no fluxo nem as palavras guardadas no vetor. O espaço auxiliar é O(n).

## Raciocínio da versão com dois ponteiros

Uso `read` para percorrer a entrada e `write` para indicar a próxima posição de escrita. Ignoro os espaços e só insiro um separador quando encontro o começo de outra palavra. A condição `write > 0` evita um espaço antes da primeira palavra. Como a escrita nunca ultrapassa a leitura, posso reutilizar a própria string. No fim, `resize(write)` descarta o trecho que sobrou.

| Etapa | Resultado |
|---|---|
| Entrada | `"  the   sky is blue  "` |
| Compactar espaços | `"the sky is blue"` |
| Inverter todos os caracteres | `"eulb si yks eht"` |
| Inverter cada palavra seguida de espaço | `"blue is sky eht"` |
| Inverter a última palavra após o laço | `"blue is sky the"` |

## Por que a última inversão fica fora do laço?

Ao encontrar um espaço na posição `i`, inverto o intervalo `[lastReverse, i)`. O espaço fica fora da inversão e a próxima palavra começa em `i + 1`. Como a compactação removeu os espaços no fim, a última palavra termina em `s.end()`. A chamada após o laço cuida dela, inclusive quando há uma única palavra.

## Comparação com a primeira versão

Considere `n` caracteres na entrada. O espaço auxiliar exclui a string recebida por valor e o resultado. A passagem por valor pode criar uma cópia da entrada.

| Versão | Tempo | Espaço auxiliar |
|---|---|---|
| [Primeira versão com stringstream e vetor](https://github.com/MatheusLobDev/Leetcode-75/blob/306ec8ca97797b46be974e89d97d2c63db24a1ab/Array-String/0151-reverse-words-in-a-string/solution.cpp) | O(n) amortizado | O(n) |
| [Dois ponteiros e inversões na própria string](solution.cpp) | O(n) | O(1) |

Na primeira versão, inverter um vetor de `k` palavras exige `⌊k/2⌋` trocas de strings. Na versão atual, cada troca de caracteres custa O(1). A soma dos comprimentos das palavras é no máximo `n`, pois os intervalos não se sobrepõem. Por isso, mesmo dentro do laço, todas as inversões de palavras juntas custam O(n).

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `"  hello world  "` | `"world hello"` | Espaços nas pontas |
| `"a good   example"` | `"example good a"` | Espaços repetidos e palavra central |
| `"  a1  "` | `"a1"` | Uma palavra, sem espaço extra |
| `"A b A"` | `"A b A"` | Palavras repetidas |

## Explicação em inglês

I use two pointers to remove extra spaces in place. Reversing the entire string puts the words in the right order but leaves each word spelled backwards. I reverse each word separately to restore its spelling. The algorithm runs in linear time and uses constant auxiliary space.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar por que as inversões dentro do laço ainda levam tempo linear.
