add_executable(gui
        main.cpp
        controller/ProfilerController.cpp
        model/MemoryUsageModel.cpp
        view/GeneralTab.cpp
        view/MemoryMapTab.cpp
        view/FileAllocTab.cpp
        view/LeaksTab.cpp
)

target_include_directories(gui PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/controller
        ${CMAKE_CURRENT_SOURCE_DIR}/model
        ${CMAKE_CURRENT_SOURCE_DIR}/view
        ${CMAKE_SOURCE_DIR}/common
)

target_link_libraries(gui PRIVATE libprofiler)
