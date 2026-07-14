#ifndef MATRIZDANIO_H
#define MATRIZDANIO_H

enum TipoElemento
{
    AGUA,
    TIERRA,
    FUEGO
};
class MatrizDanio
{
private:
    int matriz[3][3];

public:
    MatrizDanio();

    int obtenerDanio(TipoElemento atacante,TipoElemento defensor);
    void setDanio(TipoElemento atacante, TipoElemento defensor, int valor);
    void restablecerValoresPorDefecto();
};



#endif // MATRIZDANIO_H
