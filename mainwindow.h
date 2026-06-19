#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QLineEdit>
#include <QTextBrowser>
#include "Client.h"

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);

private:
    Client* client;
    QPushButton* sendMessageButton;
    QLineEdit* textMessage;
    QTextBrowser* textBrowser;

signals:

public slots:
    void sendMessage();
    void connected();
    void disconnected();
    void printMessage(const QByteArray message);
};

#endif // MAINWINDOW_H
