#ifndef JUGADORIA_H
#define JUGADORIA_H

#include "jugador.h"

class JugadorIA : public Jugador
{
private:
    QString tipoIA;
public:
    JugadorIA();
    QString getTipoIA();
    void seleccionarElemento() override;
};

#endif // JUGADORIA_H
