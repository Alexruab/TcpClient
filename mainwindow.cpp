#include "mainwindow.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QHostAddress>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow{parent}
{
    QWidget* centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    QVBoxLayout* layout = new QVBoxLayout(centralWidget);

    QHBoxLayout* massegeLayout = new QHBoxLayout();
    textMessage = new QLineEdit();
    sendMessageButton = new QPushButton("send massage");
    sendMessageButton->setEnabled(false);
    textBrowser = new QTextBrowser();

    massegeLayout->addWidget(textMessage);
    massegeLayout->addWidget(sendMessageButton);
    layout->addWidget(textBrowser);
    layout->addLayout(massegeLayout);

    client = new Client(this);
    connect(client, &Client::connected, this, &MainWindow::connected);
    connect(client, &Client::disconnected, this, &MainWindow::disconnected);
    connect(client, &Client::messageReceived, this, [this](const QByteArray& message) {printMessage(message);});
    connect(sendMessageButton, &QPushButton::clicked, this, &MainWindow::sendMessage);
    client->connectToServer(QHostAddress::LocalHost, 1234);

}

void MainWindow::sendMessage()
{
    if(!textMessage->text().isEmpty())
    {
        client->sendMassege(textMessage->text().toUtf8());
        textMessage->clear();
    }
}

void MainWindow::connected()
{
    sendMessageButton->setEnabled(true);
}

void MainWindow::disconnected()
{
    sendMessageButton->setEnabled(false);
}

void MainWindow::printMessage(const QByteArray message)
{
    textBrowser->append(message);
}
