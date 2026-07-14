#ifndef ELEMENTO_H
#define ELEMENTO_H
#include <QString>
#include "matrizdanio.h"
class Elemento
{
protected:
    int energia;

public:
    Elemento();

    int getEnergia() const;
    bool estaVivo() const;
    void recibirDanio(int danio);

    virtual int obtenerAtaque() = 0;
    virtual int obtenerDefensa() = 0;
    virtual QString getNombre() = 0;
    virtual TipoElemento getTipo() = 0;
    virtual QString getImagen() = 0;

    virtual ~Elemento() {}
};

#endif // ELEMENTO_H
