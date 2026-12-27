set(SOURCES
		test_bubble_sort_classic.cpp
)

add_executable(test_bubble_sort_classic ${SOURCES})

target_link_libraries(test_bubble_sort_classic
		gtest
		${SORT_LIB}
)

add_test(test_bubble_sort_classic test_bubble_sort_classic)


set (SOURCES
		test_bubble_sort_no_swaped_opt.cpp
)

add_executable(test_bubble_sort_no_swaped_opt ${SOURCES})

target_link_libraries(test_bubble_sort_no_swaped_opt
		gtest
		${SORT_LIB}
)

add_test(test_bubble_sort_no_swaped_opt test_bubble_sort_no_swaped_opt)


set(SOURCES
		test_bubble_sort_right_border_opt.cpp
)

add_executable(test_bubble_sort_right_border_opt ${SOURCES})

target_link_libraries(test_bubble_sort_right_border_opt
		gtest
		${SORT_LIB}
)

add_test(test_bubble_sort_right_border_opt test_bubble_sort_right_border_opt)


set(SOURCES
		test_shaker_sort.cpp
)

add_executable(test_shaker_sort ${SOURCES})

target_link_libraries(test_shaker_sort
		gtest
		${SORT_LIB}
)

add_test(test_shaker_sort test_shaker_sort)


set(SOURCES
		test_shaker_sort_right_border_opt.cpp
)

add_executable(test_shaker_sort_right_border_opt ${SOURCES})

target_link_libraries(test_shaker_sort_right_border_opt
		gtest
		${SORT_LIB}
)

add_test(test_shaker_sort_right_border_opt test_shaker_sort_right_border_opt)
