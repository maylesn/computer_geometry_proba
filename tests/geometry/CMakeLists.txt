add_executable(test_predicates test_predicates.cpp)
target_link_libraries(test_predicates PRIVATE geometry)
add_test(NAME geometry.predicates COMMAND test_predicates)
