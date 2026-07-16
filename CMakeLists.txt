cmake_minimum_required(VERSION 3.26)
project(Mineswepperb)

set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_CXX_STANDARD 14)


add_compile_options(-Wall -Wextra)


add_compile_options(-pedantic)


add_compile_options(-Werror=return-type)


add_compile_options(-Werror=parentheses)


add_compile_options(-Werror=vla)


add_compile_options(-Werror=array-bounds)


add_compile_options ( -Wcast-qual )
add_compile_options ( -Wmaybe-uninitialized )

if (UNIX)
   
    set ( CMAKE_MODULES_PATH "/usr/share/SFML/cmake/Modules" ${CMAKE_MODULES_PATH})

   
    set ( CMAKE_PREFIX_PATH "/usr/lib/x86_64-linux-gnu/cmake/SFML" ${CMAKE_PREFIX_PATH})

    
    # set ( CMAKE_PREFIX_PATH "/usr/lib/x86_64-linux-gnu/cmake/SFML" ${CMAKE_PREFIX_PATH})
endif(UNIX)

if (WIN32)
    
    set( SFML_STATIC_LIBRARIES TRUE )

    
    set ( SFML_DIR "C:/SFML-2.5.1/lib/cmake/SFML/")
endif(WIN32)

find_package(SFML 2 COMPONENTS graphics audio REQUIRED)

add_executable(Mineswepperb main.cpp Mineswepperboard.h
        Mineswepperboard.cpp
        Mineswepperboard.cpp
        Mineswepperboard.h
        MSBoardTextView.cpp
        MSBoardTextView.h
        MSTextController.cpp
        MSTextController.h
        MSSFMLView.cpp
        MSSFMLController.cpp
        MSSFMLController.h
)
target_link_libraries(Mineswepperb sfml-graphics sfml-audio)
