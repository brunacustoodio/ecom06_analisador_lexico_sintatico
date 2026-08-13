# Analisador Léxico e Sintático — Linguagem ZeBru

Trabalho da disciplina **ECOM06/ECOM06A — Compiladores** (Universidade Federal de Itajubá), proposto pela professora Thatyana de Faria Piola Seraphim.

**Autores:** Bruna Custódio Alves (2021032144) e José Eduardo Izidoro Junior (2021024170).

## Sobre o projeto

Implementação de um **analisador léxico** e um **analisador sintático** para uma linguagem de programação própria (apelidada de *ZeBru*), construídos com **Flex** (gerador de analisador léxico) e **Bison/Yacc** (gerador de analisador sintático). O compilador lê um programa escrito na linguagem ZeBru e o traduz para código C++, que em seguida é compilado normalmente com `g++` e executado.

## Características da linguagem

- Tipos de dados: inteiro, real e caractere.
- Comandos de atribuição (`<<`), entrada/saída (`InInt`, `InReal`, `InChar`, `out`), condicionais (`this` / `or`) e repetição (`repeat`, `run`).
- Operadores relacionais (`==`, `>=`, `<=`, `>`, `<`, `!=`), lógicos (`&`, `|`, `!`) e aritméticos (`+`, `-`, `*`, `/`, `mod`).
- Delimitação de programa com `startProgram` / `endProgram` e de blocos com `{ }`.
- Palavras reservadas: `int`, `char`, `real`.

A especificação completa (expressões regulares, autômatos finitos de cada token e as regras de produção) está documentada em `compiladores.pdf`.

## Estrutura do projeto

- `lexer.l` — definição do analisador léxico (Flex).
- `parser.y` — definição da gramática e do analisador sintático (Bison/Yacc), incluindo a geração do código C++ traduzido.
- `insert_var.c` / `insert_var.h` — estrutura e funções para a tabela de símbolos (lista de variáveis).
- `y.tab.c` / `y.tab.h` — código gerado automaticamente pelo Bison a partir de `parser.y`.
- `lex.yy.c` — código gerado automaticamente pelo Flex a partir de `lexer.l`.
- `program` — executável do compilador (lexer + parser).
- `EntradaSaida.txt`, `for.txt`, `media4notas.txt`, `parouimpar.cc` — exemplos de programas de entrada na linguagem ZeBru, com seus respectivos `.cc` traduzidos para C++.
- `saidaLog.txt` — log de execução/testes do compilador.

## Como compilar e rodar (Linux)

```bash
# 1. Gera o parser a partir da gramática
yacc -d parser.y

# 2. Compila o parser gerado
g++ -c y.tab.c -o y.tab.o

# 3. Gera o analisador léxico a partir das regras
flex lexer.l

# 4. Compila o lexer gerado
g++ -c lex.yy.c -o lex.yy.o

# 5. Gera o executável do compilador (lexer + parser)
g++ lex.yy.o y.tab.o -o program

# 6. Traduz um programa escrito em ZeBru para C++
./program arquivo.txt      # gera arquivo.txt.cc

# 7. Compila o C++ gerado
g++ arquivo.txt.cc -o destino.exe

# 8. Executa o programa final
./destino.exe
```

> Recomenda-se rodar em ambiente Linux (ou WSL), já que `yacc`/`flex` fazem parte do toolchain padrão dessas distribuições.
