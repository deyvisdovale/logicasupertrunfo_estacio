# 🃏 Super Trunfo em C

Este projeto foi desenvolvido em três etapas de dificuldade — **Novato**, **Intermediário** e **Mestre** — com o objetivo de praticar estruturas de decisão, controle de fluxo e comparações entre atributos em linguagem C.

Cada arquivo representa um estágio de aprendizado e complexidade:
- `novato.c` — Comparação simples com um único atributo.
- `intermediario.c` — Implementação de múltiplas cartas e comparação automatizada.
- `mestre.c` — Comparação com múltiplos atributos e menus dinâmicos.

---

## 🧩 Objetivo

Simular o jogo **Super Trunfo de Países**, onde duas cartas (países) são comparadas com base em atributos como:
- População
- Área
- PIB
- Densidade Demográfica
- PIB per Capita

O programa exibe o vencedor com base nos atributos escolhidos.

---

## ⚙️ Compilação

Para compilar qualquer versão do desafio, use o compilador `gcc`:

```bash
gcc novato.c -o novato
gcc intermediario.c -o intermediario
gcc mestre.c -o mestre
```

> 💡 Certifique-se de ter o GCC instalado em seu sistema.

---

## ▶️ Execução

Após compilar, execute o programa correspondente:

```bash
./novato
./intermediario
./mestre
```

---

## 🧠 Estrutura dos Desafios

### 🥉 **Desafio Novato**
- Compara duas cartas usando **um único atributo**.
- O usuário escolhe qual atributo comparar.
- Exemplo de atributos disponíveis:
  ```
  1 - População
  2 - Área
  3 - PIB
  4 - Densidade Demográfica
  5 - PIB per Capita
  ```

**Exemplo de uso:**
```
Escolha o atributo para comparar: 2
Carta 1: Brasil - Área: 8.515.767 km²
Carta 2: Canadá - Área: 9.984.670 km²

Resultado: Canadá venceu!
```

---

### 🥈 **Desafio Intermediário**
- Implementa **várias cartas** armazenadas em um vetor.
- O usuário pode escolher quais cartas comparar.
- Ainda usa apenas **um atributo** por vez.
- Exibe o resultado da comparação detalhadamente.

**Exemplo de menu:**
```
Escolha a primeira carta:
1 - Brasil
2 - Argentina
3 - Canadá
4 - Japão

Escolha a segunda carta:
...

Escolha o atributo para comparar:
1 - População
2 - Área
3 - PIB
4 - Densidade Demográfica
5 - PIB per Capita
```

---

### 🥇 **Desafio Mestre**
- Permite escolher **dois atributos diferentes** para a comparação.
- Implementa **menus dinâmicos com switch**, onde o segundo atributo não pode ser igual ao primeiro.
- Usa o **operador ternário** para simplificar partes da lógica.
- Soma os dois atributos escolhidos e determina o vencedor.
- Exibe resultado detalhado com todos os valores e somas.

**Exemplo de interação:**
```
=== Super Trunfo - Nível Mestre ===

Escolha a primeira carta:
1 - Brasil
2 - Canadá

Escolha a segunda carta:
1 - Brasil
2 - Canadá

Escolha o primeiro atributo:
1 - População
2 - Área
3 - PIB
4 - Densidade Demográfica
5 - PIB per Capita

> Você escolheu: Área

Escolha o segundo atributo:
(1 - População, 3 - PIB, 4 - Densidade Demográfica, 5 - PIB per Capita)
> Você escolheu: PIB per Capita

Comparando...

Brasil -> Área: 8.515.767 | PIB per Capita: 15.000
Canadá -> Área: 9.984.670 | PIB per Capita: 45.000

Soma dos atributos:
Brasil: 8.530.767
Canadá: 10.029.670

🏆 Resultado: Canadá venceu a rodada!
```

---

## 🧱 Estrutura do Código

Cada arquivo segue uma estrutura modular e comentada:

```c
typedef struct {
    char nome[30];
    float populacao;
    float area;
    float pib;
    float densidade;
    float pibPerCapita;
} Carta;

// Funções principais
void mostrarMenu();
void compararCartas(Carta c1, Carta c2);
```

Os comentários explicam a lógica passo a passo, para facilitar o entendimento e manutenção do código.

---

## 🧰 Tecnologias Utilizadas

- Linguagem C (ANSI)
- Compilador GCC
- Estruturas de decisão (`if`, `else if`, `switch`)
- Operadores ternários (`? :`)
- Estruturas (`struct`)

---

## 🧪 Tratamento de Erros

- Entradas inválidas são tratadas com `default` nos blocos `switch`.
- Caso o usuário tente escolher o mesmo atributo duas vezes no modo mestre, uma mensagem de erro é exibida e o menu é reiniciado.

**Exemplo:**
```
Erro: Você já escolheu este atributo. Escolha outro!
```

---

## 🏁 Conclusão

Este projeto demonstra a evolução da lógica de programação em C, aplicando:
- Estruturas condicionais avançadas
- Operadores ternários
- Menus dinâmicos
- Comparação multiatributo com soma e desempate

O **Desafio Mestre** representa a integração final de todos os conceitos.

---

## 👨‍💻 Autor

**Deyvis do Vale**  
Projeto desenvolvido como prática de lógica de programação em C — Desafios Super Trunfo.
