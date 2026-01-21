#include "Game.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>
#include <QDir>
#include <QFileDialog>
#include <QStyle>
#include <QPainter>
#include <QMovie>
Game::Game(QWidget *parent) : QWidget(parent), score(0), timeLeft(30)
{backgroundMovie = new QMovie(":/200.gif");
    // Set fixed size for game window
    setFixedSize(800, 600);
    setWindowTitle("Click Game");
    // Setup background first
    setupBackground();
    // Create layout
    QVBoxLayout *mainLayout = new QVBoxLayout(this);

    // Create HBox for score and time
    QHBoxLayout *infoLayout = new QHBoxLayout();

    // Setup score label
    scoreLabel = new QLabel(QString("Score: %1").arg(score));
    scoreLabel->setStyleSheet("QLabel { font-size: 20px; }");

    // Setup time label
    timeLabel = new QLabel(QString("Time: %1").arg(timeLeft));
    timeLabel->setStyleSheet("QLabel { font-size: 20px; }");

    infoLayout->addWidget(scoreLabel);
    infoLayout->addWidget(timeLabel);

    // Create button layout
    QHBoxLayout *buttonLayout = new QHBoxLayout();

    // Setup start button
    startButton = new QPushButton("Start Game");
    startButton->setStyleSheet("QPushButton { font-size: 18px; padding: 10px; }");

    // Add load images button
    QPushButton *loadImagesButton = new QPushButton("Load Images");
    loadImagesButton->setStyleSheet("QPushButton { font-size: 18px; padding: 10px; }");

    buttonLayout->addWidget(startButton);
    buttonLayout->addWidget(loadImagesButton);

    mainLayout->addLayout(infoLayout);
    mainLayout->addLayout(buttonLayout);

    // Setup timers
    gameTimer = new QTimer(this);
    gameTimer->setInterval(1000);

    targetTimer = new QTimer(this);
    targetTimer->setInterval(1000);

    // Connect signals and slots
    connect(startButton, &QPushButton::clicked, this, &Game::startGame);
    connect(loadImagesButton, &QPushButton::clicked, this, &Game::loadImages);
    connect(gameTimer, &QTimer::timeout, this, &Game::updateTimer);
    connect(targetTimer, &QTimer::timeout, this, &Game::createTarget);

    // Load default image if no custom images are loaded
    QPixmap defaultImage(":/default.png");  // Make sure to include a default image in resources
    if (defaultImage.isNull()) {
        defaultImage = QPixmap(50, 50);
        defaultImage.fill(Qt::red);
    }
    targetImages.append(defaultImage);
}

void Game::loadImages()
{
    // Open file dialog to select multiple images
    QStringList fileNames = QFileDialog::getOpenFileNames(this,
                                                          tr("Select Target Images"), "",
                                                          tr("Image Files (*.png *.jpg *.bmp)"));

    if (!fileNames.isEmpty()) {
        targetImages.clear();  // Clear existing images

        // Load each selected image
        for (const QString &fileName : fileNames) {
            QPixmap image(fileName);
            if (!image.isNull()) {
                // Scale image to appropriate size for target
                image = image.scaled(50, 50, Qt::KeepAspectRatio, Qt::SmoothTransformation);
                targetImages.append(image);
            }
        }

        QMessageBox::information(this, "Success",
                                 QString("%1 images loaded successfully").arg(targetImages.size()));
    }
}

void Game::createTarget()
{
    if (targetImages.isEmpty()) return;

    // Create new target button
    QPushButton *target = new QPushButton(this);
    target->setFixedSize(50, 50);

    // Select random image from loaded images
    int imageIndex = QRandomGenerator::global()->bounded(targetImages.size());
    QPixmap targetPixmap = targetImages[imageIndex];

    // Set the image as icon
    target->setIcon(QIcon(targetPixmap));
    target->setIconSize(QSize(45, 45));  // Slightly smaller than button size
    target->setStyleSheet("QPushButton { border: none; background: transparent; }");

    // Random position
    int x = QRandomGenerator::global()->bounded(width() - 50);
    int y = QRandomGenerator::global()->bounded(height() - 50);
    target->move(x, y);

    connect(target, &QPushButton::clicked, this, &Game::targetClicked);

    targets.append(target);
    target->show();

    // Remove target after 2 seconds if not clicked
    QTimer::singleShot(2000, [this, target]() {
        if (targets.contains(target)) {
            targets.removeOne(target);
            target->deleteLater();
        }
    });
}

void Game::startGame()
{
    if (targetImages.isEmpty()) {
        QMessageBox::warning(this, "Warning", "Please load some images first!");
        return;
    }

    score = 0;
    timeLeft = 30;
    scoreLabel->setText(QString("Score: %1").arg(score));
    timeLabel->setText(QString("Time: %1").arg(timeLeft));

    cleanupTargets();
    startButton->setEnabled(false);

    gameTimer->start();
    targetTimer->start();
}

void Game::targetClicked()
{
    QPushButton *clickedTarget = qobject_cast<QPushButton*>(sender());
    if (!clickedTarget) return;

    score += 10;
    scoreLabel->setText(QString("Score: %1").arg(score));

    targets.removeOne(clickedTarget);
    clickedTarget->deleteLater();
}

void Game::updateTimer()
{
    timeLeft--;
    timeLabel->setText(QString("Time: %1").arg(timeLeft));

    if (timeLeft <= 0) {
        gameTimer->stop();
        targetTimer->stop();

        cleanupTargets();

        QMessageBox::information(this, "Game Over",
                                 QString("Game Over!\nYour final score: %1").arg(score));

        startButton->setEnabled(true);
    }
}

void Game::cleanupTargets()
{
    for (auto target : targets) {
        target->deleteLater();
    }
    targets.clear();
}
void Game::setupBackground()
{
    // Create background label
    backgroundLabel = new QLabel(this);
    backgroundLabel->setGeometry(0, 0, width(), height());

    // Create and setup movie
    backgroundMovie = new QMovie("200.gif");

    // Check if the GIF was loaded successfully
    if (backgroundMovie->isValid()) {
        // Scale the movie to fit the window
        backgroundMovie->setScaledSize(size());
        backgroundLabel->setMovie(backgroundMovie);
        backgroundMovie->start();
    } else {
        qDebug() << "Failed to load background GIF";
        // Set a fallback background color
        setStyleSheet("background-color: black;");
        delete backgroundMovie;
        backgroundMovie = nullptr;
    }
}
void Game::paintEvent(QPaintEvent* event)
{
    Q_UNUSED(event);

    // Ensure background label stays at the back
    backgroundLabel->lower();
}

Game::~Game()
{
    cleanupTargets();
    delete backgroundMovie;
}
