#include "tierra.h"

Tierra::Tierra() {}
int Tierra::obtenerAtaque()
{
    return 25;
}

int Tierra::obtenerDefensa()
{
    return 20;
}

QString Tierra::getNombre()
{
    return "Tierra";
}
TipoElemento Tierra::getTipo()
{
    return TIERRA;
}

QString Tierra::getImagen()
{
    return ":/images/tierra.png";
}