add_executable(complex_test complex_test.cpp)
target_link_libraries(complex_test PRIVATE complex)
target_include_directories(complex_test PRIVATE ${CMAKE_SOURCE_DIR}/prj.thirdparty)

add_executable(rational_test rational_test.cpp)
target_link_libraries(rational_test PRIVATE rational)
target_include_directories(rational_test PRIVATE ${CMAKE_SOURCE_DIR}/prj.thirdparty)
add_executable(stacka_test stacka_test.cpp)
target_link_libraries(stacka_test PRIVATE stacka)
target_include_directories(stacka_test PRIVATE ${CMAKE_SOURCE_DIR}/prj.thirdparty)
add_executable(queuea_test queuea_test.cpp)
target_link_libraries(queuea_test PRIVATE queuea)
target_include_directories(queuea_test PRIVATE ${CMAKE_SOURCE_DIR}/prj.thirdparty)

add_executable(stackl_test stackl_test.cpp)
target_link_libraries(stackl_test PRIVATE stackl)
target_include_directories(stackl_test PRIVATE ${CMAKE_SOURCE_DIR}/prj.thirdparty)

add_executable(arrayd_test arrayd_test.cpp)
target_link_libraries(arrayd_test PRIVATE arrayd)

add_executable(arrayt_test arrayt_test.cpp)
target_link_libraries(arrayt_test PRIVATE arrayt)

add_executable(queuel_test queuel_test.cpp)
target_link_libraries(queuel_test PRIVATE queuel)
