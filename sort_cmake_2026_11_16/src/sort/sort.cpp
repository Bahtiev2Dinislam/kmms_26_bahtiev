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

void bdv::bubble_sort_right_border_opt(int* arr, const int size) {
		int right = size - 1;

		while (right > 0) {
				int last_swap = 0;
				for (int i = 0; i < right; i++) {
						if (arr[i] > arr[i+1]) {
								int temp = arr[i];
								arr[i] = arr[i+1];
								arr[i+1] = temp;
								last_swap = i;
						}
				}
				right = last_swap;
		}
}

void bdv::shaker_sort(int* arr, const int size) {
		int left = 0;
		int right = size - 1;
		while (left < right) {
				for (int i = left; i < right; i++) {
						if (arr[i] > arr[i + 1]) {
								int temp = arr[i];
								arr[i] = arr[i + 1];
								arr[i + 1] = temp;
						}
				}
				right--;
				for (int i = right; i > left; i--) {
						if (arr[i - 1] > arr[i]) {
								int temp = arr[i - 1];
								arr[i - 1] = arr[i];
								arr[i] = temp;
						}
				}
				left++;
		}
}

void bdv::shaker_sort_right_border_opt(int* arr, const int size) {
		int left = 0;
		int right = size - 1;
		while (left < right) {
				int last_swap = left;
				for (int i = left; i < right; i++) {
						if (arr[i] > arr[i + 1]) {
								int temp = arr[i];
								arr[i] = arr[i + 1];
								arr[i + 1] = temp;
								last_swap = i;
						}
				}
				right = last_swap;
				for (int i = right; i > left; i--) {
						if (arr[i - 1] > arr[i]) {
								int temp = arr[i - 1];
								arr[i - 1] = arr[i];
								arr[i] = temp;
						}
				}
				left++;
		}
}

