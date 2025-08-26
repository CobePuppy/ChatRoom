#ifndef MESSAGE_H
#define MESSAGE_H

#include <QString>
#include <QByteArray>
#include <QDataStream>  // 新增：用于序列化

// 推荐：将枚举放入命名空间或使用Q_ENUM使Qt元对象系统识别
namespace MessageProtocol {
    enum Type {
        Login,       // 登录请求
        ChatMessage, // 聊天消息
        UserList,    // 用户列表更新
        Logout       // 退出通知
    };
}

class Message {
public:
    // 修正：使用命名空间限定枚举类型
    Message();
    Message(MessageProtocol::Type type, const QString& sender, const QString& content);

    // 序列化：将消息转为QByteArray以便网络传输
    QByteArray serialize() const;
    // 反序列化：从QByteArray恢复消息
    bool deserialize(const QByteArray& data);

    // Getter和Setter方法
    MessageProtocol::Type type() const;
    QString sender() const;
    QString content() const;
    qint64 timestamp() const;

private:
    MessageProtocol::Type m_type;
    QString m_sender;    // 发送者用户名
    QString m_content;   // 消息内容
    qint64 m_timestamp;  // 时间戳
};

// 为了能在QDataStream中使用自定义枚举，需要声明运算符
QDataStream& operator<<(QDataStream& out, const MessageProtocol::Type& type);
QDataStream& operator>>(QDataStream& in, MessageProtocol::Type& type);

#endif // MESSAGE_H
