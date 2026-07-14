#include "Elemento.h"

Elemento::Elemento() {
    energia=100;
}
int Elemento::getEnergia() const
{
    return energia;
}
bool Elemento::estaVivo() const
{
    return energia > 0;
}
void Elemento::recibirDanio(int danio)
{
    energia -= danio;

    if (energia < 0)
    {
        energia = 0;
    }
}
