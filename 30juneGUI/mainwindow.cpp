#include "mainwindow.h"
#include "labs.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>

MainWindow::MainWindow(QWidget* parent) : QMainWindow(parent) {
    resize(500, 400);
    setWindowTitle("Сборник лабораторных работ");

    stackedWidget = new QStackedWidget(this);
    setCentralWidget(stackedWidget);

    createWelcomeWidget();
    createLab1Widget();
    createLab2Widget();

    createMenu();
}

void MainWindow::createMenu() {
    QMenuBar* menuBar = this->menuBar();
    QMenu* labsMenu = menuBar->addMenu("Выбор задания");

    QAction* actWelcome = labsMenu->addAction("Главная");
    connect(actWelcome, &QAction::triggered, [this]() { stackedWidget->setCurrentIndex(0); });

    QAction* actLab1 = labsMenu->addAction("Лабораторная 1 (Гипотенуза)");
    connect(actLab1, &QAction::triggered, [this]() { stackedWidget->setCurrentIndex(1); });

    QAction* actLab2 = labsMenu->addAction("Лабораторная 2 (Функция)");
    connect(actLab2, &QAction::triggered, [this]() { stackedWidget->setCurrentIndex(2); });
}

void MainWindow::createWelcomeWidget() {
    QWidget* widget = new QWidget();
    QVBoxLayout* layout = new QVBoxLayout(widget);

    QLabel* label = new QLabel("Добро пожаловать!\nВыберите лабораторную работу в верхнем меню.", widget);
    label->setAlignment(Qt::AlignCenter);

    layout->addWidget(label);
    stackedWidget->addWidget(widget);
}

void MainWindow::createLab1Widget() {
    QWidget* widget = new QWidget();
    QFormLayout* layout = new QFormLayout(widget);

    lab1InputA = new QLineEdit(widget);
    lab1InputB = new QLineEdit(widget);
    QPushButton* btnCalc = new QPushButton("Рассчитать", widget);
    lab1Result = new QLabel("Результат: ", widget);

    layout->addRow("Катет A:", lab1InputA);
    layout->addRow("Катет B:", lab1InputB);
    layout->addRow(btnCalc);
    layout->addRow(lab1Result);

    connect(btnCalc, &QPushButton::clicked, this, &MainWindow::onCalculateLab1);
    stackedWidget->addWidget(widget);
}

void MainWindow::createLab2Widget() {
    QWidget* widget = new QWidget();
    QFormLayout* layout = new QFormLayout(widget);

    lab2InputX = new QLineEdit(widget);
    QPushButton* btnCalc = new QPushButton("Вычислить Y", widget);
    lab2Result = new QLabel("Результат: ", widget);

    layout->addRow("Введите X:", lab2InputX);
    layout->addRow(btnCalc);
    layout->addRow(lab2Result);

    connect(btnCalc, &QPushButton::clicked, this, &MainWindow::onCalculateLab2);
    stackedWidget->addWidget(widget);
}

void MainWindow::onCalculateLab1() {
    bool okA, okB;
    double a = lab1InputA->text().toDouble(&okA);
    double b = lab1InputB->text().toDouble(&okB);

    if (okA && okB) {
        double res = Labs::task1_hypotenuse(a, b);
        lab1Result->setText("Результат (Гипотенуза): " + QString::number(res));
    }
    else {
        lab1Result->setText("Ошибка: введите корректные числа!");
    }
}

void MainWindow::onCalculateLab2() {
    bool ok;
    double x = lab2InputX->text().toDouble(&ok);

    if (ok) {
        double res = Labs::task2_function(x);
        lab2Result->setText("Результат Y = " + QString::number(res));
    }
    else {
        lab2Result->setText("Ошибка: введите число X!");
    }
}
