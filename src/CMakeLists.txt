# Source files
set(SOURCES
    main.cpp
    app.cpp
)

# Executable
add_executable(cpptest0001 ${SOURCES})

# Include directories
target_include_directories(cpptest0001 PRIVATE
    ${CMAKE_SOURCE_DIR}/include
    ${CMAKE_BINARY_DIR}/include
)

# Compiler warnings
if(MSVC)
    target_compile_options(cpptest0001 PRIVATE /W4 /WX)
else()
    target_compile_options(cpptest0001 PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()
