add_library(libprofiler
        MemoryTracker.cpp
        SocketClient.cpp
)

target_include_directories(libprofiler PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${CMAKE_SOURCE_DIR}/common
)
