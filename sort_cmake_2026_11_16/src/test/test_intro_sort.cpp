#include <gtest/gtest.h>

#include "sort.hpp"

TEST(Equal, without_equal_elemens) {
	int actual[] = {1, 8, 2, 5, 3, 11, 12, 4, 9, 29, 49, 13, 18, 6, 75, 36, 7 };
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 11, 12, 13, 18, 29, 36, 49, 75};
	
	bdv::intro_sort(actual, actual_size);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(Equal, with_equal_elements) {
		int actual[] = {9, 1, 2, 8, 5, 8, 21, 99, 34, 21, 3, 89, 74, 93, 7, 45, 4};
		const int actual_size = sizeof(actual) / sizeof(actual[0]);
		int expected[] = {1, 2, 3, 4, 5, 7, 8, 8, 9, 21, 21, 34, 45, 74, 89, 93, 99};

		bdv::intro_sort(actual, actual_size);

		for (int i = 0; i < actual_size; i++) {
				ASSERT_EQ(expected[i], actual[i])
						<< "Массив ожидаемый и отсортированный отличаются в элементе с индексом "
						<< i << ": "
						<< "есть " << actual[i]
						<< ", а должен быть " << expected[i];
		}
}

TEST(Equal, reverse_order) {
		int actual[] = {99, 94, 78, 56, 53, 39, 31, 30, 21, 17, 12, 9, 4, 1, 0, -1, -32};
		const int actual_size = sizeof(actual) / sizeof(actual[0]);
		int expected[] = {-32, -1, 0, 1, 4, 9, 12, 17, 21, 30, 31, 39, 53, 56, 78, 94, 99};

		bdv::intro_sort(actual, actual_size);

		for (int i = 0; i < actual_size; i++) {
				ASSERT_EQ(expected[i], actual[i])
						<< "Массив ожидаемый и отсортированный отличаются в элементе с индексом "
						<< i << ": "
						<< "есть " << actual[i]
						<< ", а должен быть " << expected[i];
		}
}


int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}
