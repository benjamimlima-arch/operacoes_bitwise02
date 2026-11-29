# Operações bit a bit

Sketch Arduino que demonstra as operações **bitwise** AND (`&`), XOR (`^`) e OR (`|`) entre dois números de 16 bits, mostrando os resultados em hexadecimal e binário no Serial Monitor.

## Valores usados

| Variável | Hexadecimal | Binário               |
|----------|-------------|-----------------------|
| `a`      | `0x6DB7`    | `0110 1101 1011 0111` |
| `b`      | `0xA726`    | `1010 0111 0010 0110` |

## Resultados esperados

| Operação | Hexadecimal | Binário               |
|----------|-------------|-----------------------|
| `a & b`  | `0x2526`    | `0010 0101 0010 0110` |
| `a ^ b`  | `0xCA91`    | `1100 1010 1001 0001` |
| `a \| b` | `0xEFB7`    | `1110 1111 1011 0111` |

> `Serial.print(x, BIN)` não mostra os zeros à esquerda, então alguns valores aparecem com menos de 16 dígitos no Serial Monitor.

## Como usar

1. Abra `operacoes_bitwise02.ino` na Arduino IDE.
2. Selecione a placa e a porta e faça o upload.
3. Abra o Serial Monitor em **9600 baud**.

Os resultados são impressos uma única vez, no `setup()`. Para ver de novo, aperte o botão de reset da placa.

## Estrutura

```
operacoes_bitwise02/
├── operacoes_bitwise02.ino   # Código do sketch
└── README.md
```
