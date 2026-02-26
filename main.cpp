#include <iostream>
#include "Livro.h"

using namespace std;

const int MAX_LIVROS = 5;

void listarLivros(Livro livros[], int &quantidade) {
    if (quantidade == 0) {
        cout << "\nNenhum livro cadastrado.\n";
        return;
    }

    for (int i = 0; i < quantidade; i++) {
        livros[i].exibir();
    }
}

void buscarLivro(Livro *livros, int quantidade) {
    int codigo;
    cout << "Digite o código: ";
    cin >> codigo;

    for (int i = 0; i < quantidade; i++) {
        if (livros[i].getCodigo() == codigo) {
            livros[i].exibir();
            return;
        }
    }

    cout << "Livro não encontrado.\n";
}

int main() {
    Livro livros[MAX_LIVROS];
    int quantidade = 0;
    int opcao;

    do {
        cout << "\n===== SISTEMA BIBLIOTECA =====\n";
        cout << "1 - Cadastrar\n";
        cout << "2 - Listar\n";
        cout << "3 - Buscar\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        cin >> opcao;

        if (opcao == 1) {

            if (quantidade >= MAX_LIVROS) {
                cout << "Limite máximo atingido!\n";
                continue;
            }

            string titulo, autor;
            int ano, codigo;

            cin.ignore();

            cout << "Título: ";
            getline(cin, titulo);

            cout << "Autor: ";
            getline(cin, autor);

            cout << "Ano: ";
            cin >> ano;

            cout << "Código: ";
            cin >> codigo;

            livros[quantidade].cadastrar(titulo, autor, ano, codigo);
            quantidade++;
        }

        else if (opcao == 2) {
            listarLivros(livros, quantidade);
        }

        else if (opcao == 3) {
            buscarLivro(livros, quantidade);
        }

    } while (opcao != 0);

    cout << "\nEncerrando sistema...\n";
    return 0;
}
