#ifndef LIVRO_H
#define LIVRO_H

#include <string>

class Livro {
private:
    std::string titulo;
    std::string autor;
    int ano;
    int codigo;

public:
    Livro();
    Livro(std::string t, std::string a, int an, int c);

    void cadastrar(std::string t, std::string a, int an, int c);
    void exibir() const;

    int getCodigo() const;
};

#endif
