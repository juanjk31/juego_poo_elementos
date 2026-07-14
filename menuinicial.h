#ifndef MENUINICIAL_H
#define MENUINICIAL_H

#include <QWidget>
#include "matrizdanio.h"

namespace Ui {
class menuinicial;
}

class menuinicial : public QWidget
{
    Q_OBJECT

public:
    explicit menuinicial(QWidget *parent = nullptr);
    ~menuinicial();
    MatrizDanio* getMatriz();

private slots:
    void on_BotonJugar_clicked();

    void on_BotonReanudar_clicked();

    void on_BotonConfiguracion_clicked();

    void on_BotonSalir_clicked();

private:
    Ui::menuinicial *ui;
    MatrizDanio matriz;
};

#endif // MENUINICIAL_H
