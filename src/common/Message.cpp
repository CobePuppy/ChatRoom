// Message.cpp
#include "common/Message.h"
#include <QDateTime>  // 用于时间戳
#include <QDataStream>  // 必须包含，用于序列化
#include <QIODevice>    // 必须包含，QDataStream 需要

// 实现枚举类型的数据流运算符
QDataStream& operator<<(QDataStream& out, const MessageProtocol::Type& type) {
    out << static_cast<qint32>(type);
    return out;
}

QDataStream& operator>>(QDataStream& in, MessageProtocol::Type& type) {
    qint32 t;
    in >> t;
    type = static_cast<MessageProtocol::Type>(t);
    return in;
}

Message::Message() 
    : m_type(MessageProtocol::ChatMessage), m_timestamp(QDateTime::currentMSecsSinceEpoch()) {}

Message::Message(MessageProtocol::Type type, const QString& sender, const QString& content)
    : m_type(type), m_sender(sender), m_content(content), 
      m_timestamp(QDateTime::currentMSecsSinceEpoch()) {}

QByteArray Message::serialize() const {
    QByteArray data;
    QDataStream out(&data, QIODevice::WriteOnly);
    
    // 设置数据流版本（确保服务器和客户端使用相同版本）
    out.setVersion(QDataStream::Qt_6_5);
    
    // 写入消息数据
    out << m_type;
    out << m_sender;
    out << m_content;
    out << m_timestamp;
    
    return data;
}

bool Message::deserialize(const QByteArray& data) {
    QDataStream in(data);
    in.setVersion(QDataStream::Qt_6_5);  // 与序列化时版本一致
    
    // 读取消息数据
    in >> m_type;
    in >> m_sender;
    in >> m_content;
    in >> m_timestamp;
    
    // 检查是否读取成功
    return !in.status();
}

// Getter方法实现
MessageProtocol::Type Message::type() const { return m_type; }
QString Message::sender() const { return m_sender; }
QString Message::content() const { return m_content; }
qint64 Message::timestamp() const { return m_timestamp; }
