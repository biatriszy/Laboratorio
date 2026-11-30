// arquivo dos objetos

#include <iostream>
#include "classes.hpp"

int main() {
    Credencial credencial1;

    credencial1.servico = "Instagram";
    credencial1.usuario = "biatriz@email.com";
    credencial1.senha = "SenhaForte123";

    std::cout << credencial1.servico << std::endl;
    std::cout << credencial1.usuario << std::endl;
    std::cout << credencial1.senha << std::endl;

    return 0;
}


