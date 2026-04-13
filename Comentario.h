#ifndef REDSOCIAL_COMENTARIO_H
#define REDSOCIAL_COMENTARIO_H
#include <string>

class Comentario {
private:
    std::string texto;

public:
    Comentario(std::string texto);

    void mostrarInfo() const;
};


#endif //REDSOCIAL_COMENTARIO_H