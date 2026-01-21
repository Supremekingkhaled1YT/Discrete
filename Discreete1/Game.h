#ifndef GAME_H
#define GAME_H

#include <QWidget>
#include <QTimer>
#include <QPushButton>
#include <QLabel>
#include <QRandomGenerator>
#include <QList>
#include <QPixmap>
#include <QMovie>  // Add this for GIF support
class Game : public QWidget
{
    Q_OBJECT

public:
    explicit Game(QWidget *parent = nullptr);
    ~Game();
protected:
    void paintEvent(QPaintEvent* event) override;  // Override paint event
private slots:
    void createTarget();
    void targetClicked();
    void updateTimer();
    void startGame();
    void loadImages();  // New function to load images

private:
    QTimer *gameTimer;
    QTimer *targetTimer;
    QLabel *scoreLabel;
    QLabel *timeLabel;
    QPushButton *startButton;
    int score;
    int timeLeft;
    QList<QPushButton*> targets;
    QList<QPixmap> targetImages;  // Store loaded images
    QLabel *backgroundLabel;  // For GIF background
    QMovie *backgroundMovie;  // For GIF animation
    void cleanupTargets();
    void setupBackground();
    QString getResourcePath();  // Helper function for resource path
};

#endif // GAME_H
