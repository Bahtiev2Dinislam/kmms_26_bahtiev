#include <gtest/gtest.h>

#include "sort.hpp"

TEST(Equal, without_equal_elemens) {
	int actual[] = {1, 8, 2, 5, 3, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 2, 3, 5, 8, 11};
	
	int buf[actual_size];

	bdv::merge_sort(actual, buf, 0, actual_size - 1);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(Equal, with_equal_elements) {
		int actual[] = {9, 1, 2, 8, 5, 8};
		const int actual_size = sizeof(actual) / sizeof(actual[0]);
		int expected[] = {1, 2, 5, 8, 8, 9};

		int buf[actual_size];

		bdv::merge_sort(actual, buf, 0, actual_size - 1);

		for (int i = 0; i < actual_size; i++) {
				ASSERT_EQ(expected[i], actual[i])
						<< "Массив ожидаемый и отсортированный отличаются в элементе с индексом "
						<< i << ": "
						<< "есть " << actual[i]
						<< ", а должен быть " << expected[i];
		}
}

TEST(Equal, reverse_order) {
		int actual[] = {9, 6, 3, 0, -2, -4};
		const int actual_size = sizeof(actual) / sizeof(actual[0]);
		int expected[] = {-4, -2, 0, 3, 6, 9};

		int buf[actual_size];

		bdv::merge_sort(actual, buf, 0, actual_size - 1);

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
