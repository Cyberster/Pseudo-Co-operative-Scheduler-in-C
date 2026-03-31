cmake_minimum_required(VERSION 3.10)
project(main)

# Tell CMake to go run the CMakeLists.txt inside the 'src' folder
add_subdirectory(src)

# Create the executable with JUST main.c
add_executable(main main.c)

# Link the library we built in the 'src' folder to our main executable
target_link_libraries(main PRIVATE mylib)

# Link Math library explicitly
target_link_libraries(main PRIVATE m)
