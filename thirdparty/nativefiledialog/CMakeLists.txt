include(${NAP_ROOT}/cmake/nap_utilities.cmake)

project(nativefiledialog)

set(platform_dir ${CMAKE_CURRENT_SOURCE_DIR}/${NAP_THIRDPARTY_PLATFORM_DIR})
set(include_dir ${platform_dir}/include)
set(lib_dir ${platform_dir}/lib)

if (APPLE)
    set(implib ${lib_dir}/libnfd.a)
elseif(WIN32)
    set(implib ${lib_dir}/nfd.lib)
endif()

add_static_import_library(${PROJECT_NAME} ${implib} ${include_dir})