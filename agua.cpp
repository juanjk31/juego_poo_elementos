#include "agua.h"

Agua::Agua() {

}
int Agua::obtenerAtaque()
{
    return 20;
}
int Agua::obtenerDefensa()
{
    return 15;
}
QString Agua::getNombre()
{
    return "Agua";
}
TipoElemento Agua::getTipo()
{
    return AGUA;
}

QString Agua::getImagen()
{
    return ":/images/agua.png";
}