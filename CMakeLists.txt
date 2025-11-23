cmake_minimum_required(VERSION 3.10)
project(ImageProcessingToolkit)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find OpenCV
find_package(OpenCV QUIET)

# If OpenCV not found, set paths manually
if(NOT OpenCV_FOUND)
    set(OpenCV_DIR "C:/opencv/opencv/build")
    set(OpenCV_INCLUDE_DIRS "C:/opencv/opencv/build/include")
    set(OpenCV_LIBS_DIR "C:/opencv/opencv/build/x64/vc16/lib")
    set(OpenCV_LIBS "opencv_world4100")
    message(STATUS "Using manual OpenCV configuration")
    message(STATUS "OpenCV_DIR: ${OpenCV_DIR}")
else()
    message(STATUS "OpenCV found via find_package")
endif()

# Include directories
include_directories(${OpenCV_INCLUDE_DIRS})
include_directories(include)

# Source files
set(SOURCES
    src/ImageProcessor.cpp
    src/ImageFilter.cpp
    src/ImageTransform.cpp
    src/ImageEnhancement.cpp
    src/main.cpp
)

# Header files
set(HEADERS
    include/ImageProcessor.h
    include/ImageFilter.h
    include/ImageTransform.h
    include/ImageEnhancement.h
)

# Create executable
add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS})

# Link OpenCV libraries
if(OpenCV_FOUND)
    target_link_libraries(${PROJECT_NAME} ${OpenCV_LIBS})
else()
    target_link_directories(${PROJECT_NAME} PRIVATE ${OpenCV_LIBS_DIR})
    target_link_libraries(${PROJECT_NAME} ${OpenCV_LIBS})
    # Add DLL path for runtime
    if(WIN32)
        set_target_properties(${PROJECT_NAME} PROPERTIES
            VS_DEBUGGER_ENVIRONMENT "PATH=${OpenCV_DIR}/x64/vc16/bin;%PATH%"
        )
    endif()
endif()

# Print OpenCV info
message(STATUS "OpenCV library status:")
message(STATUS "    version: ${OpenCV_VERSION}")
message(STATUS "    libraries: ${OpenCV_LIBS}")
message(STATUS "    include path: ${OpenCV_INCLUDE_DIRS}")


