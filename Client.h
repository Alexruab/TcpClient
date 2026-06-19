#ifndef CLIENT_H
#define CLIENT_H

#include <QTcpSocket>

class Client : public QObject
{
    Q_OBJECT

public:
    explicit Client(QObject* parent = nullptr);

    void connectToServer(const QHostAddress& adress, quint16 port);
    void sendMassege(const QByteArray& massege);

signals:
    void connected();
    void disconnected();
    void readyRead();
    void messageReceived(const QByteArray& massege);

public slots:
    void OnReadyRead();
    void OnConnected();
    void OnDisconnected();

private:
    QTcpSocket* socket;
};

#endif // CLIENT_H
