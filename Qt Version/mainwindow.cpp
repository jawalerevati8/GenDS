#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QComboBox>
#include <QPushButton>
#include <QMessageBox>
#include <QLineEdit>
#include <QTextEdit>
#include <QGroupBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // DATA STRUCTURES
    ui->StructureCombo->clear();

    ui->StructureCombo->addItems({
        "Singly Linear Linked List",
        "Singly Circular Linked List",
        "Doubly Linear Linked List",
        "Doubly Circular Linked List",
        "Stack",
        "Queue"
    });

    currentStructure = ui->StructureCombo->currentText();
    updateButtons(currentStructure);

    // SELECT BUTTON
    connect(ui->pushButton, &QPushButton::clicked, this, [this]()
            {
                currentStructure = ui->StructureCombo->currentText();
                updateButtons(currentStructure);

                ui->textEdit->setPlainText(
                    currentStructure + " Selected Successfully."
                    );
            });

    // TOP DISPLAY BUTTON
    connect(ui->pushButton_2, &QPushButton::clicked,
            this, &MainWindow::displayData);

    // BUTTON 3: INSERT FIRST / PUSH / ENQUEUE
    connect(ui->pushButton_3, &QPushButton::clicked, this, [this]()
            {
                if (currentStructure == "Stack")
                    pushData();
                else if (currentStructure == "Queue")
                    enqueueData();
                else
                    insertFirst();
            });

    // BUTTON 4: INSERT LAST / POP / DEQUEUE
    connect(ui->pushButton_4, &QPushButton::clicked, this, [this]()
            {
                if (currentStructure == "Stack")
                    popData();
                else if (currentStructure == "Queue")
                    dequeueData();
                else
                    insertLast();
            });

    // BUTTON 5: DELETE FIRST / DISPLAY
    connect(ui->pushButton_5, &QPushButton::clicked, this, [this]()
            {
                if (currentStructure == "Stack" ||
                    currentStructure == "Queue")
                    displayData();
                else
                    deleteFirst();
            });

    // BUTTON 6: DELETE LAST
    connect(ui->pushButton_6, &QPushButton::clicked,
            this, &MainWindow::deleteLast);

    // BUTTON 7: DELETE AT POSITION
    connect(ui->pushButton_7, &QPushButton::clicked,
            this, &MainWindow::deleteAtPosition);

    // BUTTON 8: INSERT AT POSITION / PEEK / FRONT
    connect(ui->pushButton_8, &QPushButton::clicked, this, [this]()
            {
                if (currentStructure == "Stack")
                    peekData();
                else if (currentStructure == "Queue")
                    frontData();
                else
                    insertAtPosition();
            });

    // BUTTON 9: SEARCH
    connect(ui->pushButton_9, &QPushButton::clicked,
            this, &MainWindow::searchData);

    // BUTTON 10: DISPLAY
    connect(ui->pushButton_10, &QPushButton::clicked,
            this, &MainWindow::displayData);

    // BUTTON 11: COUNT
    connect(ui->pushButton_11, &QPushButton::clicked,
            this, &MainWindow::countData);

    // BUTTON 12: CLEAR
    connect(ui->pushButton_12, &QPushButton::clicked,
            this, &MainWindow::clearData);
}


// DESTRUCTOR
MainWindow::~MainWindow()
{
    delete ui;
}


// GET CURRENT DATA
QVector<int>* MainWindow::getCurrentData()
{
    if (currentStructure == "Singly Linear Linked List")
        return &singlyLinear;

    if (currentStructure == "Singly Circular Linked List")
        return &singlyCircular;

    if (currentStructure == "Doubly Linear Linked List")
        return &doublyLinear;

    if (currentStructure == "Doubly Circular Linked List")
        return &doublyCircular;

    if (currentStructure == "Stack")
        return &stackData;

    if (currentStructure == "Queue")
        return &queueData;

    return nullptr;
}


// UPDATE BUTTONS
void MainWindow::updateButtons(const QString &structure)
{
    ui->operationsGroup->setTitle(structure + " Operations");

    ui->pushButton_3->show();
    ui->pushButton_4->show();
    ui->pushButton_5->show();
    ui->pushButton_6->show();
    ui->pushButton_7->show();
    ui->pushButton_8->show();
    ui->pushButton_9->show();
    ui->pushButton_10->show();
    ui->pushButton_11->show();
    ui->pushButton_12->show();

    ui->pushButton_3->setText("Insert First");
    ui->pushButton_4->setText("Insert Last");
    ui->pushButton_5->setText("Delete First");
    ui->pushButton_6->setText("Delete Last");
    ui->pushButton_7->setText("Delete At Position");
    ui->pushButton_8->setText("Insert At Position");
    ui->pushButton_9->setText("Search");
    ui->pushButton_10->setText("Display");
    ui->pushButton_11->setText("Count");
    ui->pushButton_12->setText("Clear");

    if (structure == "Stack")
    {
        ui->pushButton_3->setText("Push");
        ui->pushButton_4->setText("Pop");
        ui->pushButton_5->setText("Display");
        ui->pushButton_8->setText("Peek");

        ui->pushButton_6->hide();
        ui->pushButton_7->hide();
        ui->pushButton_9->hide();
        ui->pushButton_10->hide();
        ui->pushButton_11->hide();
    }
    else if (structure == "Queue")
    {
        ui->pushButton_3->setText("Enqueue");
        ui->pushButton_4->setText("Dequeue");
        ui->pushButton_5->setText("Display");
        ui->pushButton_8->setText("Front");

        ui->pushButton_6->hide();
        ui->pushButton_7->hide();
        ui->pushButton_9->hide();
        ui->pushButton_10->hide();
        ui->pushButton_11->hide();
    }
}


// INSERT FIRST
void MainWindow::insertFirst()
{
    bool ok;
    int value = ui->lineEdit->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Please enter a valid integer.");
        return;
    }

    QVector<int>* data = getCurrentData();
    if (!data) return;

    data->prepend(value);

    ui->lineEdit->clear();
    displayData();
}


// INSERT LAST
void MainWindow::insertLast()
{
    bool ok;
    int value = ui->lineEdit->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Please enter a valid integer.");
        return;
    }

    QVector<int>* data = getCurrentData();
    if (!data) return;

    data->append(value);

    ui->lineEdit->clear();
    displayData();
}


// INSERT AT POSITION
void MainWindow::insertAtPosition()
{
    bool valueOk, positionOk;

    int value = ui->lineEdit->text().toInt(&valueOk);
    int position = ui->lineEdit_2->text().toInt(&positionOk);

    if (!valueOk || !positionOk)
    {
        QMessageBox::warning(this, "Input Error",
                             "Enter valid value and position.");
        return;
    }

    QVector<int>* data = getCurrentData();
    if (!data) return;

    if (position < 1 || position > data->size() + 1)
    {
        QMessageBox::warning(this, "Position Error",
                             "Invalid position.");
        return;
    }

    data->insert(position - 1, value);

    ui->lineEdit->clear();
    ui->lineEdit_2->clear();
    displayData();
}


// DELETE FIRST
void MainWindow::deleteFirst()
{
    QVector<int>* data = getCurrentData();

    if (!data || data->isEmpty())
    {
        QMessageBox::warning(this, "Empty",
                             "Data structure is empty.");
        return;
    }

    data->removeFirst();
    displayData();
}


// DELETE LAST
void MainWindow::deleteLast()
{
    QVector<int>* data = getCurrentData();

    if (!data || data->isEmpty())
    {
        QMessageBox::warning(this, "Empty",
                             "Data structure is empty.");
        return;
    }

    data->removeLast();
    displayData();
}


// DELETE AT POSITION
void MainWindow::deleteAtPosition()
{
    bool ok;
    int position = ui->lineEdit_2->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Enter a valid position.");
        return;
    }

    QVector<int>* data = getCurrentData();

    if (!data || position < 1 || position > data->size())
    {
        QMessageBox::warning(this, "Position Error",
                             "Invalid position or empty structure.");
        return;
    }

    data->removeAt(position - 1);

    ui->lineEdit_2->clear();
    displayData();
}


// SEARCH
void MainWindow::searchData()
{
    bool ok;
    int value = ui->lineEdit->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Enter a valid value to search.");
        return;
    }

    QVector<int>* data = getCurrentData();
    if (!data) return;

    int index = data->indexOf(value);

    if (index != -1)
    {
        ui->textEdit->setPlainText(
            "Value found at position " +
            QString::number(index + 1)
            );
    }
    else
    {
        ui->textEdit->setPlainText("Value not found.");
    }
}


// DISPLAY
void MainWindow::displayData()
{
    QVector<int>* data = getCurrentData();
    if (!data) return;

    if (data->isEmpty())
    {
        ui->textEdit->setPlainText("Data structure is empty.");
        return;
    }

    QString result;

    for (int i = 0; i < data->size(); i++)
    {
        result += QString::number(data->at(i));

        if (i != data->size() - 1)
            result += " -> ";
    }

    if (currentStructure == "Stack")
    {
        result += "\nTop = " + QString::number(data->last());
    }

    if (currentStructure == "Queue")
    {
        result = "Front -> " + result + " <- Rear";
    }

    ui->textEdit->setPlainText(result);
}


// COUNT
void MainWindow::countData()
{
    QVector<int>* data = getCurrentData();
    if (!data) return;

    ui->textEdit->setPlainText(
        "Total Count: " + QString::number(data->size())
        );
}


// CLEAR
void MainWindow::clearData()
{
    QVector<int>* data = getCurrentData();
    if (!data) return;

    data->clear();

    ui->lineEdit->clear();
    ui->lineEdit_2->clear();

    ui->textEdit->setPlainText(
        "Data structure cleared successfully."
        );
}


// STACK PUSH
void MainWindow::pushData()
{
    bool ok;
    int value = ui->lineEdit->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Enter a valid integer.");
        return;
    }

    stackData.append(value);

    ui->lineEdit->clear();
    displayData();
}


// STACK POP
void MainWindow::popData()
{
    if (stackData.isEmpty())
    {
        QMessageBox::warning(this, "Stack Empty",
                             "Stack is empty.");
        return;
    }

    int value = stackData.takeLast();

    ui->textEdit->setPlainText(
        "Popped: " + QString::number(value) + "\n"
        );

    displayData();
}


// STACK PEEK
void MainWindow::peekData()
{
    if (stackData.isEmpty())
    {
        QMessageBox::warning(this, "Stack Empty",
                             "Stack is empty.");
        return;
    }

    ui->textEdit->setPlainText(
        "Top Element: " + QString::number(stackData.last())
        );
}


// QUEUE ENQUEUE
void MainWindow::enqueueData()
{
    bool ok;
    int value = ui->lineEdit->text().toInt(&ok);

    if (!ok)
    {
        QMessageBox::warning(this, "Input Error",
                             "Enter a valid integer.");
        return;
    }

    queueData.append(value);

    ui->lineEdit->clear();
    displayData();
}


// QUEUE DEQUEUE
void MainWindow::dequeueData()
{
    if (queueData.isEmpty())
    {
        QMessageBox::warning(this, "Queue Empty",
                             "Queue is empty.");
        return;
    }

    int value = queueData.takeFirst();

    ui->textEdit->setPlainText(
        "Dequeued: " + QString::number(value) + "\n"
        );

    displayData();
}


// QUEUE FRONT
void MainWindow::frontData()
{
    if (queueData.isEmpty())
    {
        QMessageBox::warning(this, "Queue Empty",
                             "Queue is empty.");
        return;
    }

    ui->textEdit->setPlainText(
        "Front Element: " + QString::number(queueData.first())
        );
}