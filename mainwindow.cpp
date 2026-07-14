#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "jugadorhumano.h"
#include "jugadoria.h"
#include "agua.h"
#include "tierra.h"
#include "fuego.h"
#include <cstdlib>
#include <ctime>
#include "menuinicial.h"
#include <QPixmap>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui:: MainWindow)
{
    ui->setupUi(this);
    jugador1 = nullptr;
    jugador2 = nullptr;
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::actualizarCombo()
{
    ui->comboElementosJ1->clear();

    for(int i = 0; i < 5; i++)
    {
        Elemento* e = jugador1->getElemento(i);

        QString texto =
            e->getNombre() +
            " (" +
            QString::number(e->getEnergia()) +
            "%)";

        ui->comboElementosJ1->addItem(texto);
    }
}

void MainWindow::on_botoncrearjugadores_clicked()
{
    jugador1 = new JugadorHumano();
    jugador2 = new JugadorIA();

    ui->txtresultado->append("Jugadores creados correctamente.");
    ui->txtresultado->append(
        "Tipo de oponente: " +
        jugador2->getTipoIA()
        );
}

void MainWindow::on_botonasignarelementos_clicked()
{
    if(jugador1 == nullptr || jugador2 == nullptr)
    {
        ui->txtresultado->append(
            "Primero debes crear los jugadores."
            );

        return;
    }
    srand(time(nullptr));

    for(int i = 0; i < 5; i++)
    {
        int tipo = rand() % 3;

        if(tipo == 0)
            jugador1->agregarElemento(new Agua());
        else if(tipo == 1)
            jugador1->agregarElemento(new Tierra());
        else
            jugador1->agregarElemento(new Fuego());

        tipo = rand() % 3;

        if(tipo == 0)
            jugador2->agregarElemento(new Agua());
        else if(tipo == 1)
            jugador2->agregarElemento(new Tierra());
        else
            jugador2->agregarElemento(new Fuego());
    }

    jugador1->setElementoActual(0);
    jugador2->setElementoActual(0);
    jugador2->seleccionarElemento();

    ui->labelElementoJ1->setText(
        jugador1->getElementoActual()->getNombre());

    ui->labelElementoJ2->setText(
        jugador2->getElementoActual()->getNombre());

    actualizarImagenElemento(ui->labelImagenJ1, jugador1->getElementoActual());   // <- nuevo
    actualizarImagenElemento(ui->labelImagenJ2, jugador2->getElementoActual());

    actualizarCombo();

    ui->txtresultado->append(
        "Elementos asignados correctamente.");

}
void MainWindow::on_botonElegirElemento_clicked()
{
    int pos = ui->comboElementosJ1->currentIndex();

    if(jugador1->getElemento(pos)->estaVivo())
    {
        jugador1->setElementoActual(pos);

        ui->labelElementoJ1->setText(
            jugador1->getElementoActual()->getNombre()
            );

        actualizarImagenElemento(ui->labelImagenJ1, jugador1->getElementoActual());

        ui->pbEnergiaJ1->setValue(
            jugador1->getElementoActual()->getEnergia()
            );

        ui->txtresultado->append(
            "Nuevo elemento seleccionado."
            );
    }
    else
    {
        ui->txtresultado->append(
            "Ese elemento ya no tiene energia."
            );
    }

    actualizarBarraVida(ui->pbEnergiaJ1, jugador1->getElementoActual()->getEnergia());
}

void MainWindow::on_botoncombatir_clicked()
{
    if(jugador1 == nullptr || jugador2 == nullptr)
    {
        ui->txtresultado->append(
            "Primero debes crear los jugadores."
            );

        return;
    }
    if(jugador1->getElementoActual() == nullptr ||
        jugador2->getElementoActual() == nullptr)
    {
        ui->txtresultado->append(
            "Primero debes asignar los elementos."
            );

        return;
    }
    if(!jugador1->getElementoActual()->estaVivo())
    {
        ui->txtresultado->append(
            "Debes seleccionar otro elemento."
            );

        return;
    }


    Elemento* e1 = jugador1->getElementoActual();
    Elemento* e2 = jugador2->getElementoActual();


    int danioJ1 = matriz->obtenerDanio(
        e1->getTipo(),
        e2->getTipo()
        );

    int danioJ2 = matriz->obtenerDanio(
        e2->getTipo(),
        e1->getTipo()
        );

    e2->recibirDanio(danioJ1);
    e1->recibirDanio(danioJ2);

    actualizarBarraVida(ui->pbEnergiaJ1, e1->getEnergia());
    actualizarBarraVida(ui->pbEnergiaJ2, e2->getEnergia());

    ui->txtresultado->append(
        "⚔️ " +
        e1->getNombre() +
        " atacó a " +
        e2->getNombre() +
        " y le quitó " +
        QString::number(danioJ1) +
        "% de vida."
        );

    ui->txtresultado->append(
        "❤️ " +
        e2->getNombre() +
        " quedó con " +
        QString::number(e2->getEnergia()) +
        "% de energía."
        );
    ui->txtresultado->append(
        "⚔️ " +
        e2->getNombre() +
        " contraatacó y le quitó " +
        QString::number(danioJ2) +
        "% de vida."
        );

    ui->txtresultado->append(
        "❤️ " +
        e1->getNombre() +
        " quedó con " +
        QString::number(e1->getEnergia()) +
        "% de energía."
        );



    if(!e1->estaVivo())
    {
        ui->txtresultado->append(
            "💀 El elemento del jugador humano fue derrotado."
            );
    }

    if(!e2->estaVivo())
    {
        ui->txtresultado->append(
            "💀 El elemento de la IA fue derrotado."
            );

        if(jugador2->tieneElementosVivos())
        {
            jugador2->seleccionarElemento();

            actualizarBarraVida(ui->pbEnergiaJ2, jugador2->getElementoActual()->getEnergia());

            ui->labelElementoJ2->setText(
                jugador2->getElementoActual()->getNombre()
                );

            actualizarImagenElemento(ui->labelImagenJ2, jugador2->getElementoActual());

            ui->pbEnergiaJ2->setValue(
                jugador2->getElementoActual()->getEnergia()
                );

            ui->txtresultado->append(
                "La IA seleccionó un nuevo elemento."
                );
        }
    }
    if(!jugador1->tieneElementosVivos())
    {
        ui->txtresultado->append(
            "🏆 La IA ha ganado la partida."
            );
        ui->botoncombatir->setEnabled(false);


        return;
    }

    if(!jugador2->tieneElementosVivos())
    {
        ui->txtresultado->append(
            "🏆 El jugador humano ha ganado la partida."
            );
        ui->botoncombatir->setEnabled(false);


        return;
    }
    actualizarCombo();
}

void MainWindow::on_botonvolvermenu_clicked()
{
    if (menuInicial)
    {
        menuInicial->show();
    }
    close();
}

void MainWindow::on_botonnewpartida_clicked()
{
    delete jugador1;
    delete jugador2;

    jugador1 = nullptr;
    jugador2 = nullptr;

    ui->comboElementosJ1->clear();

    ui->labelElementoJ1->setText("");

    ui->labelElementoJ2->setText("");

    ui->pbEnergiaJ1->setValue(0);

    ui->pbEnergiaJ2->setValue(0);

    ui->txtresultado->clear();

    ui->txtresultado->append(
        "Presione \"Crear jugadores\" para comenzar una nueva partida."
        );
    ui->botoncombatir->setEnabled(true);

    actualizarBarraVida(ui->pbEnergiaJ1, 0);
    actualizarBarraVida(ui->pbEnergiaJ2, 0);
}

void MainWindow::actualizarBarraVida(QProgressBar* barra, int valor)
{
    barra->setValue(valor);

    QString color;

    if (valor > 60)
        color = "#2ecc71";      // verde
    else if (valor > 30)
        color = "#f1c40f";      // amarillo
    else
        color = "#e74c3c";      // rojo

    barra->setStyleSheet(
        "QProgressBar::chunk { background-color: " + color + "; }"
        );
}

void MainWindow::setMenuInicial(menuinicial* menu)
{
    menuInicial = menu;
    matriz = menu->getMatriz();
}

void MainWindow::actualizarImagenElemento(QLabel* label, Elemento* elemento)
{
    QPixmap imagen(elemento->getImagen());
    label->setPixmap(
        imagen.scaled(label->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation)
        );
}