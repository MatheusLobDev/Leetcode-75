# [11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/)

Two Pointers · Escolha gulosa · [Solução em C++ no formato do LeetCode](solution.cpp)

## Revisão de 26/12/2026

Na [segunda implementação](revisao-2026-12-26.cpp), começo com a melhor área em zero. Calculo a área do par atual antes de mover um ponteiro. Assim, avalio as extremidades dentro do laço e paro antes de calcular uma área de largura zero. Para n paredes, faço n − 1 cálculos de área. A primeira versão fazia n.

## Raciocínio da primeira versão

Começo pelas extremidades, que dão a maior largura. Calculo a área inicial antes do laço. A cada passo, movo o ponteiro da parede mais baixa e comparo a nova área com a melhor que já encontrei. Em caso de empate, movo o da direita.

## Por que posso descartar a parede mais baixa?

Suponha que a parede esquerda seja a mais baixa. Se eu a mantiver e aproximar a parede direita, a largura diminui e a altura da água continua limitada pela parede esquerda. Nenhuma dessas combinações pode superar a área que acabei de avaliar. Posso então descartar a esquerda. O mesmo argumento vale para a direita e, em caso de empate, para qualquer lado.

## O caso que revelou o erro na primeira tentativa

Em `[5, 6, 5, 1]`, olhar para o vizinho de altura 6 me levava a descartar o primeiro 5. Mas era a parede de altura 1 que limitava a água.

| Índices | Alturas | Largura | Área | Melhor área |
|---|---|---|---|---|
| 0 e 3 | 5 e 1 | 3 | 3 | 3 |
| 0 e 2 | 5 e 5 | 2 | 10 | 10 |
| 0 e 1 | 5 e 6 | 1 | 5 | 10 |
| 0 e 0 | 5 e 5 | 0 | 0 | 10 |

A última conta tem largura zero porque os ponteiros se encontraram. Os índices ainda são válidos e a melhor área continua sendo 10.

## Complexidade

- **Tempo O(n)**. A distância entre os ponteiros começa em `n - 1` e diminui uma unidade por iteração.
- **Espaço auxiliar O(1)**. Guardo os dois índices e a melhor área.

## Casos de teste

| Entrada | Resultado | O que verifica |
|---|---|---|
| `[6, 9]` | 6 | A área inicial já é a resposta |
| `[8, 1, 1, 8]` | 24 | Extremos iguais e máxima largura |
| `[0, 0, 0]` | 0 | Nenhuma parede retém água |
| `[1, 8, 6, 2, 5, 4, 8, 3, 7]` | 49 | Melhor par nos índices 1 e 8 |

## Explicação em inglês

I start with the widest pair and keep track of the largest area. If I keep the shorter wall and move the other wall inward, the width shrinks and the water level cannot rise above the shorter wall. That means I can safely discard the shorter wall and try the next pair.

- [ ] 18/12/2026 — Refazer sem consultar a solução.
- [x] 23/12/2026 — Explicar por que mover o ponteiro da parede mais baixa é seguro mesmo quando a área seguinte diminui. Revisão oral em 26/12/2026.
