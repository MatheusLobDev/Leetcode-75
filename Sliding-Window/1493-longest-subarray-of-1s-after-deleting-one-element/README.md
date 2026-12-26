# [1493. Longest Subarray of 1's After Deleting One Element](https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/)

Sliding Window · Janela variável · [Solução em C++ no formato do LeetCode](solution.cpp)

## Revisão de 26/12/2026

Na [segunda implementação](revisao-2026-12-26.cpp), guardo o comprimento total da maior janela com no máximo um zero. Quando entra um segundo zero, avanço `left` até passar pelo anterior. A janela continua com um zero, então `delet` permanece verdadeiro. O `break` encerra a busca.

Desconto uma posição no retorno porque preciso excluir exatamente um elemento. Se houver um zero na janela, excluo esse zero. Se só houver uns, excluo um deles. Assim, o mesmo cálculo cobre os dois casos em O(n) de tempo e O(1) de espaço auxiliar.

**In English** · I track the length of the longest window containing at most one zero. I subtract one from its length because I have to delete exactly one element, even if every element is a one.

## Raciocínio da primeira versão

Na [questão 1004](../1004-max-consecutive-ones-iii/README.md), eu podia transformar zeros em uns. Aqui preciso excluir exatamente um elemento. Por isso mantenho uma janela com no máximo um zero e uso `actualSub` para contar apenas os uns dentro dela.

Ao encontrar o primeiro zero, marco `delet = 0`. Quando chega outro, avanço `left` até passar pelo zero anterior. Desconto de `actualSub` cada 1 que sai. O novo zero fica na janela, então `delet` continua valendo zero.

## Exemplo com dois zeros

Para `[1, 0, 1, 1, 0, 1, 1]`, o segundo zero permite juntar dois blocos maiores do que o primeiro.

| right | Janela depois do ajuste | actualSub | maxSub |
|---|---|---|---|
| 0 | `[1]` | 1 | 1 |
| 1 | `[1, 0]` | 1 | 1 |
| 2 | `[1, 0, 1]` | 2 | 2 |
| 3 | `[1, 0, 1, 1]` | 3 | 3 |
| 4 | `[1, 1, 0]` | 2 | 3 |
| 5 | `[1, 1, 0, 1]` | 3 | 3 |
| 6 | `[1, 1, 0, 1, 1]` | 4 | 4 |

## Por que o ternário no retorno funciona?

Quando há pelo menos um zero no vetor, posso excluir o zero dentro da melhor janela ou, se ela só contém uns, um zero fora dela. Já `maxSub == nums.size()` só acontece quando todos os elementos são uns. Nesse caso a exclusão obrigatória reduz a resposta em um.

## Complexidade

- **Tempo O(n)**. Os ponteiros só avançam. Mesmo com o laço interno, cada elemento sai da janela no máximo uma vez.
- **Espaço auxiliar O(1)**. A solução mantém apenas índices e contadores.

## Casos de teste

| Entrada | Resultado | O que verifica |
|---|---|---|
| `[1]` | 0 | A exclusão deixa o vetor vazio |
| `[1, 1, 1]` | 2 | Um elemento precisa sair |
| `[0, 0, 0]` | 0 | Nenhum 1 disponível |
| `[1, 1, 0, 1]` | 3 | A exclusão une dois blocos |
| `[1, 0, 0, 1]` | 1 | Excluir um zero ainda deixa outro entre os blocos |

## Explicação em inglês

I keep a window with at most one zero and count the ones inside it. When a second zero enters, I move the left boundary past the previous zero. If the array contains only ones, I subtract one from the result because exactly one deletion is required.

- [ ] 19/12/2026 — Refazer sem consultar a solução.
- [x] 24/12/2026 — Explicar a diferença entre inverter um zero na 1004 e excluir um elemento na 1493. Revisão oral em 26/12/2026.
