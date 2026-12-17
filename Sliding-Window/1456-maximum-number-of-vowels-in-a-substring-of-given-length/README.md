# [1456. Maximum Number of Vowels in a Substring of Given Length](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/)

Sliding Window · Janela fixa · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Mantenho em `qntVogais` a quantidade de vogais na janela atual. Se a letra que entra for uma vogal, incremento o contador. Quando o tamanho ultrapassa `k`, verifico se a letra que sai é uma vogal antes de avançar `left`.

Para `s = "abciiidef"` e `k = 3`, a primeira janela só de vogais aparece na quarta janela completa.

| Janela completa | Sai | Entra | Vogais |
|---|---|---|---|
| `abc` | — | — | 1 |
| `bci` | a | i | 1 |
| `cii` | b | i | 2 |
| `iii` | c | i | 3 |

Assim que o contador chega a `k`, posso retornar. Nenhuma janela de `k` caracteres pode ter mais de `k` vogais.

## Por que posso atualizar o máximo antes de completar a primeira janela?

Até a primeira janela ficar completa, nenhuma letra sai. A contagem só pode aumentar ou permanecer igual. Portanto, a primeira janela completa sempre tem pelo menos tantas vogais quanto qualquer um de seus prefixos. Essa propriedade não vale para a média da questão 643.

## Complexidade

- **Tempo O(n)** no pior caso. Cada letra entra uma vez e sai no máximo uma vez. Cada chamada a `find` examina no máximo as cinco letras de `"aeiou"`.
- **Espaço auxiliar O(1)** para os índices, os contadores e as cinco vogais. A assinatura recebe `s` por valor, o que pode criar uma cópia de tamanho O(n) na chamada.

## Alternativa para a revisão

Para letras minúsculas de `a` a `z`, uma tabela de 26 posições permite consultar se uma letra é vogal usando `c - 'a'` como índice. A complexidade permanece a mesma. O código desta solução usa `find`.

## Casos de teste

| s | k | Resultado | O que verifica |
|---|---|---|---|
| `"bcdf"` | 2 | 0 | Nenhuma vogal |
| `"leetcode"` | 3 | 2 | A melhor janela não precisa conter só vogais |
| `"zzzaeiou"` | 5 | 5 | A melhor janela aparece no fim |
| `"aeiou"` | 5 | 5 | A janela ocupa toda a entrada |

## Explicação em inglês

I track the vowel count in a sliding window of length k. I update the count when a character enters or leaves the window. If the count reaches k, I can stop because every character in that window is a vowel.

- [ ] 19/12/2026 — Refazer sem consultar a solução.
- [ ] 24/12/2026 — Explicar por que é seguro atualizar o máximo durante a formação da primeira janela.
