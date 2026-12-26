# [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/)

Array / String · Produtos de prefixo e sufixo · [Solução em C++ no formato do LeetCode](solution.cpp)

## Revisão de 26/12/2026

Na [segunda implementação](revisao-2026-12-26.cpp), inicializo a saída com uns. Na ida, calculo cada prefixo usando o anterior e o elemento imediatamente à esquerda. Na volta, `vezes` faz o papel do acumulador que chamei de `mult` na primeira versão. As duas soluções levam O(n) de tempo e O(1) de espaço auxiliar, excluindo a saída.

## O que representa `mult`?

Na ida, antes de processar a posição `i`, `mult` é o produto dos números à esquerda dela. Guardo esse valor em `esq` e só depois incluo `nums[i]` no acumulador. Para `[1, 2, 3, 4]`, obtenho `[1, 1, 2, 6]`.

Na volta, reinicio `mult` em 1 porque não há números à direita do último elemento. Agora `mult` representa o produto dos números à direita de `j`. Multiplico o valor que já guardei por esse produto. Só então incluo `nums[j]` para a próxima rodada.

| j | Valor excluído | Esquerda, em `esq[j]` | Direita, em `mult` | Resultado |
|---|---|---|---|---|
| 3 | 4 | 6 | 1 | 6 |
| 2 | 3 | 2 | 4 | 8 |
| 1 | 2 | 1 | 12 | 12 |
| 0 | 1 | 1 | 24 | 24 |

O vetor final é `[24, 12, 8, 6]`. Em ambas as passagens, **uso o produto antes de incluir o elemento atual**. Assim, ele fica de fora dos dois fatores.

## Complexidade

- **Tempo O(n)** para duas passagens, com custo amortizado constante por `push_back`.
- **Espaço auxiliar O(1)** para os índices e o acumulador. O vetor `esq` ocupa O(n) e é a própria saída.

## Casos de teste

| Entrada | Saída | O que verifica |
|---|---|---|
| `[-3, 2]` | `[2, -3]` | Cada posição recebe o outro elemento |
| `[-1, 1, 0, -3, 3]` | `[0, 0, 9, 0, 0]` | Só a posição do zero exclui o único zero |
| `[0, 7, 0]` | `[0, 0, 0]` | Sempre sobra pelo menos um zero no produto |

## Erro que vale lembrar

Na volta, `j` começa no último índice. Com `j++`, a segunda iteração tentava acessar uma posição após o fim do vetor. Com `j--`, o índice percorre todas as posições até zero.

## Explicação em inglês

I store the product of everything to the left of each index in the output array. Then I scan from right to left and multiply each entry by the running product on its right. I update the running product after using it, so the current element stays out of its own result.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [x] 21/12/2026 — Explicar o que vale `mult` antes de cada multiplicação e por que a solução funciona com zeros. Revisão oral em 26/12/2026.
