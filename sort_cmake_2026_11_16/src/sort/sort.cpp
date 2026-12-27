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

void bdv::odd_even_sort(int* arr, const int size) {
		bool sorted = false;
		while (!sorted) {
				sorted = true;
				for (int i = 1; i < size - 1; i += 2) {
						if (arr[i] > arr[i + 1]) {
								int temp = arr[i];
								arr[i] = arr[i + 1];
								arr[i + 1] = temp;
								sorted = false;
						}
				}
				for (int i = 0; i < size - 1; i += 2) {
						if (arr[i] > arr[i + 1]) {
								int temp = arr[i];
								arr[i] = arr[i + 1];
								arr[i + 1] = temp;
								sorted = false;
						}
				}
		}
}

void bdv::comb_sort(int* arr, const int size) {
		if (size < 2) return; 
		double factor = 1.25;
		int step = size - 1;

		bool is_swapped = true;

		while (step > 1 || is_swapped) {
				is_swapped = false;
				for (int i = 0; i + step < size; i++) {
						if (arr[i] > arr[i + step]) {
								int t = arr[i];
								arr[i] = arr[i + step];
								arr[i + step] = t;

								is_swapped = true;
						}
				}

				if (step > 1) {
						step /= factor;
						is_swapped = true;
				}
		}
}

void bdv::selection_sort(int* arr, const int size) {
		for (int i = 0; i < size - 1; i++) {
				int min_idx = i;
				for (int j = i + 1; j < size; j++) {
						if (arr[j] < arr[min_idx]) {
								min_idx = j;
						}
				}
				int temp = arr[i];
				arr[i] = arr[min_idx];
				arr[min_idx] = temp;
		}
}

void bdv::insertion_sort(int* arr, const int size) {
		for (int i = 1; i < size; i++) {
				int key = arr[i];
				int j = i - 1;
				while (j >= 0 && arr[j] > key) {
						arr[j + 1] = arr[j];
						j--;
				}
				arr[j + 1] = key;
		}
}

void bdv::insertion_sort_bin(int* arr, const int size) {
		for (int i = 1; i < size; i++) {
				int x = arr[i];

				int beg = 0;
				int end = i - 1;
				while (beg < end) {
						int mid = (beg + end) / 2;
						if (x < arr[mid]) {
								end = mid;
						} else {
								beg = mid + 1;
						}
				}

				if (x < arr[beg]) {
						for (int j = i; j > beg; j--) {
								arr[j] = arr[j-1];
						}
						arr[beg] = x;
				}
		}
}
