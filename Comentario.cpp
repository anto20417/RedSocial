#include "Comentario.h"
#include <iostream>


Comentario::Comentario(std::string texto)
        :texto(texto){};

void Comentario::mostrarInfo() const{
    std::cout << "Comentario:" << this-> texto << std::endl;

}