#ifndef REDSOCIAL_PUBLICACION_H
#define REDSOCIAL_PUBLICACION_H
#include<string>
#include <vector>
#include"Comentario.h"


class Publicacion {
private:
    std::string url;
    std::string descripcion;
    int like; //no puse eso en el uml pero si mostrar la cantidad
    //si no lo pongo no puedo hacer el metodo mostrarLikes


public:
    std::vector<Comentario> listaComentarios;
    //no lo puse en el diagrama pero la flecha
    // indica que publicacion tiene muchos comentarios

    Publicacion(std::string url, std::string descripcion, int like);

    void mostrarInfo() const;

    void mostrarComentarios() const;

    void mostrarLikes() const;
};


#endif //REDSOCIAL_PUBLICACION_H