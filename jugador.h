#ifndef JUGADOR_H
#define JUGADOR_H
#include <QString>
#include "Elemento.h"

class Jugador
{
protected:
    QString nombre;
    Elemento* elementos[5];
    Elemento* elementoActual;

public:
    Jugador();

    QString getNombre() const;

    bool tieneElementosVivos();

    void agregarElemento(Elemento* e);

    Elemento* getElemento(int pos);

    void setElementoActual(int pos);

    Elemento* getElementoActual();

    virtual void seleccionarElemento() = 0;

    virtual ~Jugador() {}
};

#endif // JUGADOR_H
