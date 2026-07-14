#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "jugadorhumano.h"
#include "jugadoria.h"
#include <QProgressBar>
#include <QLabel>

class menuinicial;

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() ;
    void setMenuInicial(menuinicial *menu);
private slots:
    void on_botoncrearjugadores_clicked();
    void on_botonasignarelementos_clicked();
    void on_botonElegirElemento_clicked();
    void on_botoncombatir_clicked();
    void on_botonvolvermenu_clicked();
    void on_botonnewpartida_clicked();

private:
    Ui::MainWindow *ui;
    JugadorHumano *jugador1;
    JugadorIA *jugador2;
    MatrizDanio *matriz = nullptr;
    menuinicial *menuInicial = nullptr;
    void actualizarCombo();
    void actualizarBarraVida(QProgressBar* barra, int valor);
    void actualizarImagenElemento(QLabel* label, Elemento* elemento);
};
#endif // MAINWINDOW_H
