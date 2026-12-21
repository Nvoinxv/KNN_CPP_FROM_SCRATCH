cmake_minimum_required(VERSION 3.14)
project(KNN_FROM_SCRATCH VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(${PROJECT_NAME} 
    main.cpp
    src/membaca_csv.cpp
    src/utils.cpp
    src/cleaning_data_algorithm.cpp
    src/pembagian_data_pelatihan.cpp
    src/sorting_algorithm.cpp
    src/preprocessing_data.cpp
    src/knn_algoritma.cpp
    src/Metrics_Algoritma.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/src)
