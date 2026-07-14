#ifndef FUEGO_H
#define FUEGO_H

#include "Elemento.h"

class Fuego : public Elemento
{
public:
    Fuego();
    int obtenerAtaque() override;
    int obtenerDefensa() override;
    QString getNombre() override;
    TipoElemento getTipo() override;
    QString getImagen() override;
};



#endif // FUEGO_H
