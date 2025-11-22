add_subdirectory(thirdparty/nativefiledialog)

if (APPLE)
    target_link_libraries(${PROJECT_NAME} "-framework AppKit")
endif()
target_link_import_library(${PROJECT_NAME} nativefiledialog)