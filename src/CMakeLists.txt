# Create a static library named 'mylib' using mylib.c
add_library(mylib mylib.c)

# Tell anyone who links this library where to find its header files
target_include_directories(mylib PUBLIC ${CMAKE_SOURCE_DIR}/includes)