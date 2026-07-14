#ifndef CONFIGURACION_H
#define CONFIGURACION_H

#include <QWidget>
#include "matrizdanio.h"
namespace Ui {
class Configuracion;
}

class menuinicial;

class Configuracion : public QWidget
{
    Q_OBJECT

public:
    explicit Configuracion(QWidget *parent = nullptr);
    ~Configuracion();
    void setMenuInicial(menuinicial *menu);

private slots:
    void on_botonVolver_clicked();
    void on_botonRestablecer_clicked();
    void on_botonGuardarMatriz_clicked();

private:
    Ui::Configuracion *ui;
    menuinicial *menuInicial = nullptr;
    MatrizDanio *matriz = nullptr;
    void cargarValoresEnPantalla();

};

#endif // CONFIGURACION_H