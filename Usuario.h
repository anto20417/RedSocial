#ifndef REDSOCIAL_USUARIO_H
#define REDSOCIAL_USUARIO_H
#include <string>
#include <vector>
#include "Publicacion.h"

class Usuario {
private:
    std::string nombre;
    std::vector <Publicacion> listaPublicaciones;
    std::vector <Comentario> listaComentarios;
    //en el diagrama no puse vector pero la flecha indica
    // que usuario tiene muchas publicaciones

public:
    Usuario(std::string nombre);

    void agregarPubli(Publicacion nuevaPubli);

    void agregarComentario(Comentario nuevoComen, Publicacion& pu);

};


#endif //REDSOCIAL_USUARIO_H