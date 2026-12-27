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


set(SOURCES
		test_odd_even_sort.cpp
)

add_executable(test_odd_even_sort ${SOURCES})

target_link_libraries(test_odd_even_sort
		gtest
		${SORT_LIB}
)

add_test(test_odd_even_sort test_odd_even_sort)


set(SOURCES
		test_comb_sort.cpp
)

add_executable(test_comb_sort ${SOURCES})

target_link_libraries(test_comb_sort
		gtest
		${SORT_LIB}
)

add_test(test_comb_sort test_comb_sort)


set(SOURCES
		test_selection_sort.cpp
)

add_executable(test_selection_sort ${SOURCES})

target_link_libraries(test_selection_sort
		gtest
		${SORT_LIB}
)

add_test(test_selection_sort test_selection_sort)


set(SOURCES
		test_insertion_sort.cpp
)

add_executable(test_insertion_sort ${SOURCES})

target_link_libraries(test_insertion_sort
		gtest
		${SORT_LIB}
)

add_test(test_insertion_sort test_insertion_sort)


set(SOURCES
		test_insertion_sort_bin.cpp
)

add_executable(test_insertion_sort_bin ${SOURCES})

target_link_libraries(test_insertion_sort_bin
		gtest
		${SORT_LIB}
)

add_test(test_insertion_sort_bin test_insertion_sort_bin)


set(SOURCES
		test_shell_sort.cpp
)

add_executable(test_shell_sort ${SOURCES})

target_link_libraries(test_shell_sort
		gtest
		${SORT_LIB}
)

add_test(test_shell_sort test_shell_sort)


set(SOURCES
		test_quick_sort.cpp
)

add_executable(test_quick_sort ${SOURCES})

target_link_libraries(test_quick_sort
		gtest
		${SORT_LIB}
)

add_test(test_quick_sort test_quick_sort)


set(SOURCES
		test_merge_sort.cpp
)

add_executable(test_merge_sort ${SOURCES})

target_link_libraries(test_merge_sort
		gtest
		${SORT_LIB}
)

add_test(test_merge_sort test_merge_sort)


set(SOURCES
		test_heap_sort.cpp
)

add_executable(test_heap_sort ${SOURCES})

target_link_libraries(test_heap_sort
		gtest
		${SORT_LIB}
)

add_test(test_heap_sort test_heap_sort)


set(SOURCES
		test_intro_sort.cpp
)

add_executable(test_intro_sort ${SOURCES})

target_link_libraries(test_intro_sort
		gtest
		${SORT_LIB}
)

add_test(test_intro_sort test_intro_sort)


set(SOURCES
		test_msd_sort.cpp
)

add_executable(test_msd_sort ${SOURCES})

target_link_libraries(test_msd_sort
		gtest
		${SORT_LIB}
)

add_test(test_msd_sort test_msd_sort)


set(SOURCES
		test_lsd_sort.cpp
)

add_executable(test_lsd_sort ${SOURCES})

target_link_libraries(test_lsd_sort
		gtest
		${SORT_LIB}
)

add_test(test_lsd_sort test_lsd_sort)

