#ifndef JUGADORHUMANO_H
#define JUGADORHUMANO_H

#include "jugador.h"

class JugadorHumano : public Jugador
{
public:
	JugadorHumano();
	void seleccionarElemento() override;
};

#endif // JUGADORHUMANO_H
