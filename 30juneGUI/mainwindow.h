#pragma once

#include <QMainWindow>
#include <QStackedWidget>
#include <QWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QTextEdit>
#include <QMenuBar>
#include <QMenu>
#include <QAction>

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget* parent = nullptr);
    ~MainWindow() = default;

private slots:
    void onCalculateLab1();
    void onCalculateLab2();

private:
    void createMenu();
    void createLab1Widget();
    void createLab2Widget();
    void createWelcomeWidget();

    QStackedWidget* stackedWidget;

    QLineEdit* lab1InputA;
    QLineEdit* lab1InputB;
    QLabel* lab1Result;

    QLineEdit* lab2InputX;
    QLabel* lab2Result;
};
