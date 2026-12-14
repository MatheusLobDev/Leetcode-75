# [605. Can Place Flowers](https://leetcode.com/problems/can-place-flowers/)

Array / String · [Solução em C++](solution.cpp)

## Raciocínio

Percorro o canteiro da esquerda para a direita. Se a posição e seus vizinhos existentes estiverem livres, planto ali, marco `1` no vetor e incremento `qnt`. A próxima posição já enxerga a flor que acabei de plantar. A comparação `qnt >= n` já devolve um booleano.

## Por que a escolha gulosa funciona?

Considere a primeira posição válida, `i`. Se uma distribuição ótima não plantar em `i`, posso mover a primeira flor nova à direita para `i`. O lado esquerdo está livre e o movimento só aumenta a distância até as demais flores novas. Se não houver flor nova à direita, posso acrescentar uma em `i`, o que contradiz a hipótese de que a distribuição era ótima. Assim, plantar na primeira posição válida preserva a capacidade máxima do canteiro.

## Revisão com uma única regra para as bordas

Em vez de contar todas as flores possíveis, posso diminuir `n` a cada plantio e parar quando não faltar nenhuma.

```cpp
bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
    for (std::size_t i = 0; i < flowerbed.size() && n > 0; ++i) {
        if (flowerbed[i] == 1) continue;

        bool leftFree = i == 0 || flowerbed[i - 1] == 0;
        bool rightFree = i + 1 == flowerbed.size() || flowerbed[i + 1] == 0;
        if (leftFree && rightFree) {
            flowerbed[i] = 1;
            --n;
        }
    }
    return n == 0;
}
```

O operador `||` usa avaliação de curto-circuito. Quando `i == 0`, a expressão da esquerda já é verdadeira e o programa não acessa `flowerbed[i - 1]`. Na última posição, a mesma regra protege o acesso à direita. Em um canteiro de uma posição, as duas proteções valem ao mesmo tempo.

## Complexidade e efeito no vetor

Para `m = flowerbed.size()`, as duas versões usam **O(m) de tempo no pior caso** e **O(1) de espaço auxiliar**. Ambas modificam o vetor recebido por referência. A primeira planta em todas as posições válidas mesmo depois de atingir a meta. A revisão planta no máximo `n` flores e leva O(1) quando `n` já começa em zero.

## Casos de teste

| Canteiro | n | Resultado | O que verifica |
|---|---|---|---|
| `[0]` | 1 | `true` | Nenhum dos vizinhos existe |
| `[1]` | 1 | `false` | Única posição ocupada |
| `[0,0,0]` | 0 | `true` | A revisão mantém o vetor intacto |
| `[0,0,0]` | 2 | `true` | É possível usar as duas pontas |
| `[1,0,0,0,1]` | 1 | `true` | Só a posição central está livre para plantio |
| `[1,0,0,0,1]` | 2 | `false` | A capacidade é insuficiente |

## Explicação em inglês

I scan the flowerbed from left to right and plant at the first available spot with no adjacent flowers. Choosing the earliest valid spot leaves as much room as possible for the remaining flowers. I can stop as soon as I reach the target.

- [ ] 16/12/2026 — Refazer sem consultar a solução.
- [ ] 21/12/2026 — Justificar a escolha gulosa e explicar o curto-circuito nas bordas.
