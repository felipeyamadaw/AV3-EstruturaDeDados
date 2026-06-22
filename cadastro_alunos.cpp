#include <iostream>
#include <string>
using namespace std;

struct Aluno {
    int matricula;
    string nome;    // chave de ordenacao
    string curso;
};

struct No {
    Aluno aluno;
    No* esquerda;
    No* direita;
};

No* criarNo(Aluno aluno) {
    No* novo = new No;
    novo->aluno = aluno;
    novo->esquerda = nullptr;
    novo->direita = nullptr;
    return novo;
}

No* inserir(No* raiz, Aluno aluno) {
    if (raiz == nullptr) {
        return criarNo(aluno);
    }

    if (aluno.nome < raiz->aluno.nome) {
        raiz->esquerda = inserir(raiz->esquerda, aluno);
    } else {
        raiz->direita = inserir(raiz->direita, aluno);
    }

    return raiz;
}

No* buscar(No* raiz, string nome) {
    if (raiz == nullptr) {
        return nullptr;
    }

    if (nome == raiz->aluno.nome) {
        return raiz;
    }

    if (nome < raiz->aluno.nome) {
        return buscar(raiz->esquerda, nome);
    } else {
        return buscar(raiz->direita, nome);
    }
}

// percurso em ordem produz listagem alfabetica pois a chave e o nome
void emOrdem(No* raiz) {
    if (raiz == nullptr) {
        return;
    }

    emOrdem(raiz->esquerda);
    cout << "Matricula: " << raiz->aluno.matricula
         << " | Nome: " << raiz->aluno.nome
         << " | Curso: " << raiz->aluno.curso << endl;
    emOrdem(raiz->direita);
}

int contar(No* raiz) {
    if (raiz == nullptr) {
        return 0;
    }
    return 1 + contar(raiz->esquerda) + contar(raiz->direita);
}

int altura(No* raiz) {
    if (raiz == nullptr) {
        return 0;
    }

    int alturaEsquerda = altura(raiz->esquerda);
    int alturaDireita  = altura(raiz->direita);

    if (alturaEsquerda > alturaDireita) {
        return 1 + alturaEsquerda;
    } else {
        return 1 + alturaDireita;
    }
}

No* lerEInserirAluno(No* raiz) {
    Aluno aluno;

    cout << "\nDigite a matricula: ";
    cin >> aluno.matricula;
    cin.ignore(); // descarta o '\n' antes de ler linhas com espaco

    cout << "Digite o nome completo: ";
    getline(cin, aluno.nome);

    cout << "Digite o curso: ";
    getline(cin, aluno.curso);

    raiz = inserir(raiz, aluno);
    cout << ">> Aluno cadastrado com sucesso!\n";

    return raiz;
}

No* carregarDadosDeTeste(No* raiz) {
    raiz = inserir(raiz, {101, "John Smith", "Engenharia de Software"});
    raiz = inserir(raiz, {102, "Alice Johnson", "Sistemas de Informacao"});
    raiz = inserir(raiz, {103, "Michael Brown", "Ciencia da Computacao"});
    raiz = inserir(raiz, {104, "Emily Davis", "Engenharia de Software"});
    return raiz;
}

void mostrarMenu() {
    cout << "\n========================================\n";
    cout << "   CADASTRO DE ALUNOS (Arvore Binaria)\n";
    cout << "========================================\n";
    cout << "1 - Inserir aluno\n";
    cout << "2 - Buscar aluno pelo nome\n";
    cout << "3 - Exibir alunos em ordem alfabetica\n";
    cout << "4 - Exibir informacoes da arvore\n";
    cout << "0 - Sair\n";
    cout << "Escolha uma opcao: ";
}

int main() {
    No* raiz = nullptr;
    int opcao;

    raiz = carregarDadosDeTeste(raiz);

    do {
        mostrarMenu();
        cin >> opcao;

        switch (opcao) {
            case 1:
                raiz = lerEInserirAluno(raiz);
                break;

            case 2: {
                string nome;
                cout << "\nDigite o nome a buscar: ";
                cin.ignore();
                getline(cin, nome);

                No* encontrado = buscar(raiz, nome);
                if (encontrado != nullptr) {
                    cout << ">> Aluno encontrado!\n";
                    cout << "Matricula: " << encontrado->aluno.matricula << endl;
                    cout << "Nome: " << encontrado->aluno.nome << endl;
                    cout << "Curso: " << encontrado->aluno.curso << endl;
                } else {
                    cout << ">> Aluno nao encontrado.\n";
                }
                break;
            }

            case 3:
                cout << "\n--- Alunos em ordem alfabetica ---\n";
                if (raiz == nullptr) {
                    cout << "Nenhum aluno cadastrado.\n";
                } else {
                    emOrdem(raiz);
                }
                break;

            case 4:
                cout << "\n--- Informacoes da arvore ---\n";
                cout << "Total de alunos: " << contar(raiz) << endl;
                cout << "Altura da arvore: " << altura(raiz) << endl;
                break;

            case 0:
                cout << "\nEncerrando o programa. Ate logo!\n";
                break;

            default:
                cout << "\nOpcao invalida! Tente novamente.\n";
        }

    } while (opcao != 0);

    return 0;
}
