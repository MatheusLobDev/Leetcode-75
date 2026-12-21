# [2390. Removing Stars From a String](https://leetcode.com/problems/removing-stars-from-a-string/)

Stack · [Solução em C++](solution.cpp)

## Por que uma pilha?

Cada estrela remove a letra disponível mais próxima à esquerda. Essa letra é a última que entrou e ainda não saiu. A pilha segue essa ordem, chamada LIFO (*Last In, First Out*).

Depois de processar cada caractere, a pilha contém, da base para o topo, as letras que sobraram do trecho já lido.

| Caractere | Operação | Pilha da base ao topo |
|---|---|---|
| a | push | a |
| b | push | ab |
| c | push | abc |
| * | pop | ab |
| * | pop | a |
| d | push | ad |

O enunciado garante uma letra disponível para cada estrela. Fora dessa situação, preciso verificar `!t.empty()` antes de consultar ou remover o topo.

## Como reconstruir a resposta?

Para `abc**d`, a primeira letra a sair é `d`. Uso `s.erase(t.size())` para deixar a string com duas posições e preencho do fim para o início. Escrevo `d` no índice 1 e `a` no índice 0.

Em C++, `top()` consulta o topo e `pop()` remove esse elemento sem retornar seu valor. Com o contêiner padrão, essas operações e `push()`, `size()` e `empty()` levam O(1).

## Complexidade

Cada letra entra uma vez e sai uma vez. O tempo é **O(n)** e o espaço auxiliar é **O(n)** no pior caso, quando todas as letras ficam na pilha.

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `abc**d` | `ad` | Remoções consecutivas |
| `erase*****` | `""` | Pilha vazia ao final |
| `abc` | `abc` | Ordem preservada |
| `leet**cod*e` | `lecoe` | Remoções intercaladas |

## Detalhes de C++

Na solução enviada, usar `i < n` aproveitaria a variável já declarada e evitaria comparar tipos com sinais diferentes. Como `size()` retorna um inteiro sem sinal, `t.size()-1` dá a volta quando a pilha está vazia. O laço não executa nesse caso. Uma alternativa é iniciar o índice em `t.size()` e decrementá-lo antes de escrever cada letra.

## Explicação em inglês

I push each letter onto a stack. When I see a star, I pop the most recent surviving letter. The stack gives me the remaining letters in reverse order, so I fill the output from right to left. Each letter is pushed and popped once, which takes linear time and linear extra space in the worst case.

- [ ] 23/12/2026 — Simular duas remoções consecutivas e explicar a ordem de saída.
- [ ] 28/12/2026 — Refazer usando a própria string como pilha.
