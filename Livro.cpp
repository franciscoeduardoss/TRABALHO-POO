#include "Livro.h"
#include <iostream>

Livro::Livro() {
    titulo = "";
    autor = "";
    ano = 0;
    codigo = 0;
}

Livro::Livro(std::string t, std::string a, int an, int c) {
    titulo = t;
    autor = a;
    ano = an;
    codigo = c;
}

void Livro::cadastrar(std::string t, std::string a, int an, int c) {
    titulo = t;
    autor = a;
    ano = an;
    codigo = c;
}

void Livro::exibir() const {
    std::cout << "\n-------------------------\n";
    std::cout << "Código: " << codigo << "\n";
    std::cout << "Título: " << titulo << "\n";
    std::cout << "Autor: " << autor << "\n";
    std::cout << "Ano: " << ano << "\n";
}

int Livro::getCodigo() const {
    return codigo;
}
