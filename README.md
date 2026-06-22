# Sistema de Cadastro de Alunos com Árvore Binária de Busca (ABB)

Trabalho da disciplina de **Estrutura de Dados**, desenvolvido em **C++**.

O sistema cadastra alunos (matrícula, nome completo e curso) usando uma **Árvore Binária de Busca (ABB)**, tendo o **nome do aluno** como chave de ordenação.

## Funcionalidades

- **Inserir aluno** — adiciona um novo aluno na árvore.
- **Buscar aluno pelo nome** — encontra um aluno a partir do nome.
- **Exibir em ordem alfabética** — lista todos os alunos usando o percurso em ordem (in-order).
- **Informações da árvore** — mostra o total de alunos cadastrados e a altura da árvore.

## Estruturas usadas

```cpp
struct Aluno {
    int matricula;
    string nome;    // chave de ordenação
    string curso;
};

struct No {
    Aluno aluno;
    No* esquerda;
    No* direita;
};
```

## Menu do programa

```
1 - Inserir aluno
2 - Buscar aluno pelo nome
3 - Exibir alunos em ordem alfabética
4 - Exibir informações da árvore
0 - Sair
```

## Como compilar e executar

Você precisa de um compilador C++ (por exemplo, o `g++`).

```bash
# Compilar
g++ -o cadastro_alunos cadastro_alunos.cpp

# Executar (Linux/Mac)
./cadastro_alunos

# Executar (Windows)
cadastro_alunos.exe
```

> O programa já vem com 4 alunos de teste carregados para facilitar a apresentação.
> Para começar com a árvore vazia, basta remover a linha `raiz = carregarDadosDeTeste(raiz);` na função `main`.

## Dados de teste

| Matrícula | Nome | Curso |
|-----------|----------------|---------------------------|
| 101 | John Smith | Engenharia de Software |
| 102 | Alice Johnson | Sistemas de Informação |
| 103 | Michael Brown | Ciência da Computação |
| 104 | Emily Davis | Engenharia de Software |

## Autores

- Felipe Yamada — RA: 2706369
- Carlos Eduardo — RA: 2766965
# AV3-EstruturaDeDados
