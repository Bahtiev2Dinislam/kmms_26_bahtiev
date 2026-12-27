#include "sort.hpp"

void bdv::bubble_sort_classic(int* arr, const int size) {
		for (int i = 0; i < size - 1; i++) {
				for (int j = 0; j < size - 1 - i; j++) {
						if (arr[j] > arr[j+1]) {
								int temp = arr[j];
								arr[j] = arr[j+1];
								arr[j+1] = temp;
						}
				}
		}
}

void bdv::bubble_sort_no_swaped_opt(int* arr, const int size) {
		for (int i = 0; i < size - 1; i++) {
				bool swapped = false;
				for (int j = 0; j < size - 1 - i; j++) {
						if (arr[j] > arr[j + 1]) {
								int temp = arr[j];
								arr[j] = arr[j + 1];
								arr[j + 1] = temp;
								swapped = true;
						}
				}
				if (!swapped) break;
		}

}

