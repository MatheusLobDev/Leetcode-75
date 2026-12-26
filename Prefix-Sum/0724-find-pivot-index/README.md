# [724. Find Pivot Index](https://leetcode.com/problems/find-pivot-index/)

Prefix Sum · [Solução em C++](solution.cpp)

## Revisão de 26/12/2026

Na [revisão com prefixos e sufixos inclusivos](revisao-2026-12-26.cpp), `prefix[k]` e `sufix[k]` incluem o pivô. Se as somas estritamente à esquerda e à direita são L e R, comparar L + x com R + x equivale a comparar L com R. Por exemplo, no índice 3 de `[1, 7, 3, 6, 5, 6]`, ambas as somas incluem 6 e valem 17.

As três passagens levam O(n) de tempo e os dois vetores usam O(n) de espaço auxiliar. A posição `sufix[n]` serve de base para a soma de trás para frente. A posição `prefix[n]` fica sem uso.

## Por que comparar antes de atualizar a soma?

Calculo `somaTotal` com `accumulate`. No início de cada iteração, `somaLeft` contém apenas os valores anteriores a `i`. Por isso, a soma à direita é `somaTotal - somaLeft - nums[i]`.

Começo em `i = 0` com `somaLeft = 0`, pois a esquerda está vazia. Se as somas forem diferentes, adiciono `nums[i]` a `somaLeft`. Esse elemento passa a fazer parte da esquerda para o próximo candidato.

Em `[1, 7, 3, 6, 5, 6]`, o índice 3 divide o vetor em duas partes de soma 11. À esquerda tenho 1 + 7 + 3 e à direita tenho 5 + 6.

A ordem da busca importa. Em `[0, 0, 0]`, todos os índices são válidos. Ao verificar os candidatos em ordem crescente, posso retornar na primeira igualdade e garantir o índice 0.

## Complexidade

O cálculo do total e a busca pelo pivô levam **O(n) de tempo**. A [primeira versão com prefixos e sufixos](https://github.com/MatheusLobDev/Leetcode-75/blob/ba07b7f847ffcd9fe7fb96f792a1bec55d2aa230/Prefix-Sum/0724-find-pivot-index/solution.cpp) usava O(n) de espaço auxiliar. Com a soma acumulada, uso **O(1) de espaço auxiliar**.

## Casos de teste

| Entrada | Resposta | O que verifica |
|---|---|---|
| `[2, 1, -1]` | 0 | A esquerda vazia soma zero |
| `[1, -1, 2]` | 2 | A direita vazia soma zero |
| `[0, 0, 0]` | 0 | Primeiro entre vários pivôs |
| `[1, 2, 3]` | -1 | Nenhum pivô |

## Explicação em inglês

I compute the total sum and scan from left to right. At each index, I subtract the left sum and the current value from the total to get the right sum. If the sums match, I return that index. Otherwise, I add the current value to the left sum. If no pivot exists, I return -1.

- [ ] 23/12/2026 — Explicar o deslocamento de um índice no sufixo.
- [ ] 28/12/2026 — Refazer com espaço auxiliar constante.
