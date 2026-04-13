#include <iostream>
#include "Publicacion.h"
#include "Comentario.h"
#include "Usuario.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    std::cout<< "Creando usuario.." << std::endl;

    Usuario usuario1 ("pepito");
    Publicacion paisaje ("usehfjdks", "es un paisaje hermoso", 1);
    Comentario comentario1 ("esta hermosa tu publicacion");

    paisaje.mostrarInfo();
    comentario1.mostrarInfo();

    std::cout<< "probar comentarios" << std::endl;
    Comentario comentario2("el mejor paisaje que he visto");

    std::cout<<"Probar publicacion...."<<std::endl;
    Publicacion paisaje2 ("www.jdbfjsd", "paisaje desde mi casa", 22);
    paisaje2.mostrarInfo();


    std::cout<<"Probar usuario"<<std::endl;
    Usuario usuario2 ("sanchito");
    usuario2.agregarPubli(paisaje2);
    comentario1.mostrarInfo();
    usuario2.agregarComentario(comentario2, paisaje2);
    comentario2.mostrarInfo();

}