#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QString>
#include <QVector>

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
    ~MainWindow() override;

private:
    Ui::MainWindow *ui;

    // Data storage
    QVector<int> singlyLinear;
    QVector<int> singlyCircular;
    QVector<int> doublyLinear;
    QVector<int> doublyCircular;
    QVector<int> stackData;
    QVector<int> queueData;

    // Selected structure
    QString currentStructure;

    // Helper functions
    QVector<int>* getCurrentData();

    void updateButtons(const QString &structure);
    void displayData();
    void insertFirst();
    void insertLast();
    void insertAtPosition();
    void deleteFirst();
    void deleteLast();
    void deleteAtPosition();
    void searchData();
    void countData();
    void clearData();

    void pushData();
    void popData();
    void peekData();

    void enqueueData();
    void dequeueData();
    void frontData();
};

#endif // MAINWINDOW_H