// Protocol.h
#ifndef PROTOCOL_H
#define PROTOCOL_H

// 服务器默认端口（1024-65535之间，避免冲突）
const quint16 DEFAULT_PORT = 8888;

// 消息类型（与Message类关联）
enum MessageType {
    LoginRequest,    // 客户端登录请求
    LoginSuccess,    // 服务器返回登录成功
    LoginFailed,     // 服务器返回登录失败
    ChatBroadcast,   // 广播聊天消息
    UserJoin,        // 新用户加入通知
    UserLeave,       // 用户离开通知
    UserListUpdate   // 在线用户列表更新
};

#endif // PROTOCOL_H
