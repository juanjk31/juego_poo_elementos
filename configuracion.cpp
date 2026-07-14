#include "configuracion.h"
#include "ui_configuracion.h"
#include "menuinicial.h"

Configuracion::Configuracion(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Configuracion)
{
    ui->setupUi(this);
}

Configuracion::~Configuracion()
{
    delete ui;
}

void Configuracion::setMenuInicial(menuinicial* menu)
{
    menuInicial = menu;
    matriz = menu->getMatriz();
    cargarValoresEnPantalla();
}

void Configuracion::cargarValoresEnPantalla()
{
    if (!matriz) return;

    ui->spinAguaAgua->setValue(matriz->obtenerDanio(AGUA, AGUA));
    ui->spinAguaTierra->setValue(matriz->obtenerDanio(AGUA, TIERRA));
    ui->spinAguaFuego->setValue(matriz->obtenerDanio(AGUA, FUEGO));

    ui->spinTierraAgua->setValue(matriz->obtenerDanio(TIERRA, AGUA));
    ui->spinTierraTierra->setValue(matriz->obtenerDanio(TIERRA, TIERRA));
    ui->spinTierraFuego->setValue(matriz->obtenerDanio(TIERRA, FUEGO));

    ui->spinFuegoAgua->setValue(matriz->obtenerDanio(FUEGO, AGUA));
    ui->spinFuegoTierra->setValue(matriz->obtenerDanio(FUEGO, TIERRA));
    ui->spinFuegoFuego->setValue(matriz->obtenerDanio(FUEGO, FUEGO));
}

void Configuracion::on_botonGuardarMatriz_clicked()
{
    if (!matriz) return;

    matriz->setDanio(AGUA, AGUA, ui->spinAguaAgua->value());
    matriz->setDanio(AGUA, TIERRA, ui->spinAguaTierra->value());
    matriz->setDanio(AGUA, FUEGO, ui->spinAguaFuego->value());

    matriz->setDanio(TIERRA, AGUA, ui->spinTierraAgua->value());
    matriz->setDanio(TIERRA, TIERRA, ui->spinTierraTierra->value());
    matriz->setDanio(TIERRA, FUEGO, ui->spinTierraFuego->value());

    matriz->setDanio(FUEGO, AGUA, ui->spinFuegoAgua->value());
    matriz->setDanio(FUEGO, TIERRA, ui->spinFuegoTierra->value());
    matriz->setDanio(FUEGO, FUEGO, ui->spinFuegoFuego->value());
}

void Configuracion::on_botonVolver_clicked()
{
    if (menuInicial)
    {
        menuInicial->show();
    }
    close();
}

void Configuracion::on_botonRestablecer_clicked()
{
    if (!matriz) return;

    matriz->restablecerValoresPorDefecto();
    cargarValoresEnPantalla();
}
