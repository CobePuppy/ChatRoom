@echo off
chcp 65001
echo ====================================
echo      局域网聊天室使用说明
echo ====================================
echo.
echo 1. 启动服务器：
echo    lan_chat_room.exe -s
echo    (或指定端口: lan_chat_room.exe -s -p 9999)
echo.
echo 2. 启动客户端：
echo    lan_chat_room.exe
echo    (默认连接到 127.0.0.1:8888)
echo.
echo 3. 测试步骤：
echo    a) 先运行服务器
echo    b) 再运行客户端
echo    c) 在客户端输入用户名并点击连接
echo    d) 连接成功后即可发送消息
echo.
echo ====================================
echo.
choice /c SQ /m "选择: [S]启动服务器 [Q]退出"
if errorlevel 2 goto :end
if errorlevel 1 goto :server

:server
echo 正在启动服务器...
start "聊天室服务器" release\lan_chat_room.exe -s
echo 服务器已启动，按任意键启动客户端...
pause >nul
echo 正在启动客户端...
start "聊天室客户端" release\lan_chat_room.exe
goto :end

:end
echo 程序结束
