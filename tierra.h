#ifndef TIERRA_H
#define TIERRA_H

#include "Elemento.h"

class Tierra : public Elemento
{
public:
    Tierra();
    int obtenerAtaque() override;
    int obtenerDefensa() override;
    QString getNombre() override;
    TipoElemento getTipo() override;
    QString getImagen() override;
};



#endif // TIERRA_H
