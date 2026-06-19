#include "Client.h"

Client::Client(QObject *parent) : QObject(parent)
{
    socket = new QTcpSocket(this);
    connect(socket, &QTcpSocket::connected, this, &Client::OnConnected);
    connect(socket, &QTcpSocket::disconnected, this, &Client::OnDisconnected);
    connect(socket, &QTcpSocket::readyRead, this, &Client::OnReadyRead);
}

void Client::connectToServer(const QHostAddress &adress, quint16 port)
{
    socket->connectToHost(adress, port);
}

void Client::sendMassege(const QByteArray &massege)
{
    socket->write(massege);
}

void Client::OnReadyRead()
{
    const QByteArray massage = socket->readAll();
    emit messageReceived(massage);
}

void Client::OnConnected()
{
    emit connected();
}

void Client::OnDisconnected()
{
    emit disconnected();
}
