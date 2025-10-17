cmake_minimum_required(VERSION 3.10)
project(MovieRecommender)

set(CMAKE_CXX_STANDARD 17)

# Главная программа
add_executable(recommender src/main.cpp src/movie.cpp)

# Заголовочные файлы
target_include_directories(recommender PUBLIC include)
