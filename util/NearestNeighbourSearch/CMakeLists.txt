PROJECT(NearestNeighborSearch)

set(SRC Feature.cpp Feature.hpp NearestNeighbourSearch.cpp ReadWrite.cpp ReadWrite.hpp Kdtree.cpp)
#set(CMAKE_CXX_FLAGS "-g")
add_executable(NearestNeighborSearch ${SRC})

