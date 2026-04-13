#include "Publicacion.h"
#include <iostream>

Publicacion::Publicacion(std::string url, std::string descripcion, int like)
    :url(url), descripcion(descripcion), like(like) {};

void Publicacion::mostrarInfo() const {
    std::cout << "El url es " << this-> url << ", la descripcion es:" << this->descripcion << " y la cantidad de likes es " << this->like << std::endl;
}

void Publicacion::mostrarComentarios() const {
    for (int i = 0; i < listaComentarios.size(); i++) {
        listaComentarios[i].mostrarInfo();
    }
}

void Publicacion::mostrarLikes() const {
    std::cout << "Los likes de la publicacion son:" << like << std::endl;
}

//me falto crear una accion para que pueda comentar