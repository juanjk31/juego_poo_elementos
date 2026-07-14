#include "menuinicial.h"
#include "ui_menuinicial.h"
#include "mainwindow.h"
#include "configuracion.h"
menuinicial::menuinicial(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::menuinicial)
{
    ui->setupUi(this);
}

menuinicial::~menuinicial()
{
    delete ui;
}

void menuinicial::on_BotonJugar_clicked()
{
    MainWindow *ventanaJuego = new MainWindow();
    ventanaJuego->setMenuInicial(this);
    ventanaJuego->setAttribute(Qt::WA_DeleteOnClose);
    ventanaJuego->show();
    this->close();
}

void menuinicial::on_BotonSalir_clicked()
{
    close();
}

void menuinicial::on_BotonConfiguracion_clicked()
{
    Configuracion *pantallaConfig = new Configuracion();
    pantallaConfig->setMenuInicial(this);
    pantallaConfig->setAttribute(Qt::WA_DeleteOnClose);
    pantallaConfig->show();
    this->close();
}

void menuinicial::on_BotonReanudar_clicked()
{
    // TODO: implementar lógica de reanudar partida
}

MatrizDanio* menuinicial::getMatriz()
{
    return &matriz;
}