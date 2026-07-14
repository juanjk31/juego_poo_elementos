#ifndef AGUA_H
#define AGUA_H

#include "Elemento.h"
class Agua : public Elemento
{
public:
    Agua();

    int obtenerAtaque() override;
    int obtenerDefensa() override;
    QString getNombre() override;
    TipoElemento getTipo() override;
    QString getImagen() override;
};




#endif // AGUA_H
