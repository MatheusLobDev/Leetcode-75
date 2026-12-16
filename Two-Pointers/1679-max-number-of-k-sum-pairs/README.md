# [1679. Max Number of K-Sum Pairs](https://leetcode.com/problems/max-number-of-k-sum-pairs/)

Two Pointers · Ordenação · [Solução em C++ no formato do LeetCode](solution.cpp)

## Raciocínio

Ordeno o vetor e comparo a soma dos extremos com `k`. Os índices `l` e `r` delimitam os elementos que ainda posso usar.

- **Soma menor que k.** Mesmo com o maior valor disponível, o menor não alcança o alvo. Avanço `l`.
- **Soma maior que k.** Mesmo com o menor valor disponível, o maior ultrapassa o alvo. Recuo `r`.
- **Soma igual a k.** Conto um par e movo os dois ponteiros para que nenhuma posição seja usada duas vezes.

## Por que posso usar um par assim que o encontro?

Cada valor `x` só pode formar um par com `k - x`. Se os extremos somam `k`, qualquer outra opção para um deles seria uma cópia do valor do outro. Trocar cópias entre pares não muda o total. Se os dois extremos forem iguais, `l < r` garante que são duas ocorrências distintas.

Para `nums = [3, 1, 3, 4, 3]` e `k = 6`, a ordenação produz `[1, 3, 3, 3, 4]`.

| Índices | Soma | Decisão |
|---|---|---|
| 0 e 4 | 1 + 4 = 5 | Descarto o 1 |
| 1 e 4 | 3 + 4 = 7 | Descarto o 4 |
| 1 e 3 | 3 + 3 = 6 | Conto um par |

Os dois ponteiros chegam ao índice 2. O último 3 não pode formar um par consigo mesmo.

## Complexidade

Para `n` elementos, a ordenação custa O(n log n) e a varredura custa O(n). O **tempo total é O(n log n)**. A varredura usa **O(1) de espaço auxiliar**. Implementações comuns de `std::sort` usam O(log n) de pilha. Como o vetor é recebido por referência, ele permanece ordenado após a chamada.

## Casos de teste

| Entrada | k | Pares | O que verifica |
|---|---|---|---|
| `[1, 2, 3, 4]` | 5 | 2 | Todos os elementos são usados |
| `[3, 1, 3, 4, 3]` | 6 | 1 | Uma ocorrência de 3 fica sem par |
| `[5, 1, 4, 2, 4, 2, 9]` | 6 | 3 | O mesmo par de valores pode ocorrer várias vezes |
| `[3]` | 6 | 0 | Um índice sozinho não forma um par |

## Explicação em inglês

I sort the array and compare the smallest and largest remaining values. If their sum is too small, the smallest value cannot pair with anything left. If the sum is too large, I discard the largest value. When the sum matches the target, I count the pair and move both pointers inward.

- [ ] 18/12/2026 — Refazer sem consultar a solução.
- [ ] 23/12/2026 — Comparar a ordenação com um mapa de frequências e explicar o custo de memória de cada abordagem.
