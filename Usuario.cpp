#include "Usuario.h"
#include <iostream>

Usuario::Usuario(std::string nombre)
    : nombre(nombre) {};

void Usuario::agregarPubli(Publicacion nuevaPubli) {
    listaPublicaciones.push_back(nuevaPubli);
};

void Usuario::agregarComentario(Comentario nuevoComen, Publicacion& pu) {
    pu.listaComentarios.push_back(nuevoComen);
    listaComentarios.push_back(nuevoComen);
};

