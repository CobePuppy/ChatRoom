# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "")
  file(REMOVE_RECURSE
  "CMakeFiles\\lan_chat_room_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\lan_chat_room_autogen.dir\\ParseCache.txt"
  "lan_chat_room_autogen"
  )
endif()
