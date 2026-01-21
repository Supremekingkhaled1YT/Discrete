#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "Game.h"
#include <QMainWindow>
#include <QCloseEvent>
#include <QPixmap>
#include <QPainter>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
protected:
    void closeEvent(QCloseEvent *event) override;
    void paintEvent(QPaintEvent*) override;
private slots:
    void extracted();
    void on_b2_clicked();

private:
    Ui::MainWindow *ui;
    Game *Game;
    QPixmap backgroundPixmap;
    QPixmap iconPixmap;
    QPixmap logoPixmap;
};

#endif // MAINWINDOW_H
