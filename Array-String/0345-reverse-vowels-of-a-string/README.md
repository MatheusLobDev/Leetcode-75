# [345. Reverse Vowels of a String](https://leetcode.com/problems/reverse-vowels-of-a-string/)

Array / String · Dois ponteiros · [Solução em C++](solution.cpp)

## Raciocínio

Na primeira versão, eu guardava as vogais em uma string auxiliar e as recolocava de trás para a frente. Com dois ponteiros, posso trocar a primeira vogal com a última, depois a segunda com a penúltima e assim por diante.

Começo com `i` à esquerda e `j` à direita. Se `find` retorna `std::string::npos`, o caractere não é uma vogal e deve ficar onde está. Avanço apenas o ponteiro daquele lado. Quando os dois apontam para vogais, troco os caracteres e movo ambos para dentro.

## Por que funciona

Antes de cada rodada, tudo fora do intervalo de `i` a `j` já está na posição final. Dentro dele, as duas vogais mais externas devem trocar de lugar. Cada rodada diminui o intervalo. Quando os ponteiros se encontram ou se cruzam, sobra no máximo um caractere, que já está no lugar certo.

## O erro que vale lembrar

Com `"ae"`, fazer apenas `swap` alternava entre `"ae"` e `"ea"` para sempre. Mesmo após a troca, os dois caracteres ainda eram vogais. Com `++i` e `--j`, a troca encerra o processamento desse par. O caso `"aa"` também revela o erro, embora o texto não mude.

## Complexidade

Para uma string de tamanho `n` com `k` vogais, ambas as versões levam **O(n) tempo**. Cada busca em `"aeiouAEIOU"` examina no máximo dez caracteres e pelo menos um ponteiro avança em cada rodada.

A primeira versão usa **O(k) de espaço auxiliar**, que chega a O(n). A versão com dois ponteiros usa **O(1) de espaço auxiliar**, excluindo a string recebida por valor e devolvida como resultado. Passar uma string por valor pode criar uma cópia de tamanho O(n).

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `"ae"` | `"ea"` | Os ponteiros avançam após a troca |
| `"aa"` | `"aa"` | Duas vogais iguais |
| `"rhythm"` | `"rhythm"` | Nenhuma vogal |
| `"hello"` | `"holle"` | As consoantes ficam no lugar |
| `"a-bE!"` | `"E-ba!"` | Maiúsculas e pontuação |
| `"aEi"` | `"iEa"` | A vogal central permanece no lugar |

## Explicação em inglês

I scan the string from both ends, skipping characters that are not vowels. When both pointers land on vowels, I swap them and move both pointers inward. Each step shrinks the remaining range, so the algorithm runs in linear time and uses constant auxiliary space.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Explicar por que o laço termina mesmo com vogais repetidas.
