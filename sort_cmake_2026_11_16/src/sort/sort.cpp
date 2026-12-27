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


void bdv::shell_sort(int* arr, const int size) {
		int step = size / 2;
		while (step > 0) {
				for (int i = step; i < size; i++) {
						int j = i;
						int x = arr[j];
						while (j >= step && x < arr[j - step]) {
								arr[j] = arr[j - step];
								j -= step;
						}
						arr[j] = x;
				}
				step /= 2;
		}
}


void bdv::quick_sort(int* arr, const int beg, const int end) {
		if (beg >= end) return;

		int a = arr[beg];
		int b = arr[beg + (end - beg) / 2];
		int c = arr[end];

		int pivot;

		if ((a <= b and b <= c) or (c <= b and b <= a)) {
				pivot = b;
		} else if ((b <= a and a <= c) or (c <= a and a <= b)) {
				pivot = a;
		} else {
				pivot = c;
		}

		int i = beg;
		int j = end;

		while (i <= j) {
				while (arr[i] < pivot) i++;
				while (arr[j] > pivot) j--;

				if (i <= j) {
						int temp = arr[i];
						arr[i] = arr[j];
						arr[j] = temp;
						i++;
						j--;
				}
		}

		if (beg < j) quick_sort(arr, beg, j);
		if (i < end) quick_sort(arr, i, end);
}


void merge(int* arr, int* buf, const int beg, const int mid, const int end) {
		int i = beg, j = mid + 1, k = beg;

		while (i <= mid and j <= end) {
				if (arr[i] < arr[j]) buf[k++] = arr[i++];
				else buf[k++] = arr[j++];
		}

		if (i > mid) {
				while (j <= end) buf[k++] = arr[j++];
		} else {
				while (i <= mid) buf[k++] = arr[i++];
		}

		for (i = beg; i <= end; i++) arr[i] = buf[i];
}


void bdv::merge_sort(int* arr, int* buf, const int beg, const int end) {
		if (beg >= end) return;

		int mid = (beg + end) / 2;

		merge_sort(arr, buf, beg, mid);
		merge_sort(arr, buf, mid + 1, end);

		merge(arr, buf, beg, mid, end);
}


void heapify(int* arr, const int size, const int current_root) {
		if (current_root >= size / 2) return;

		int max = current_root;
		int left = 2 * current_root + 1;
		int right = 2 * current_root + 2;

		if (arr[left] > arr[max]) {
				max = left;
		}

		if (right < size and arr[right] > arr[max]) {
				max = right;
		}

		if (max != current_root) {
				int temp = arr[current_root];
				arr[current_root] = arr[max];
				arr[max] = temp;

				heapify(arr, size, max);
		}
}

void bdv::heap_sort(int* arr, const int size) {
		for (int i = size / 2 - 1; i >= 0; i--) {
				heapify(arr, size, i);
		}

		for (int i = size - 1; i > 0; i--) {
				int temp = arr[0];
				arr[0] = arr[i];
				arr[i] = temp;

				heapify(arr, i, 0);
		}
}


void intro_sort_recursive(int* arr, const int beg,
				const int end, const int depth) {
		if (beg >= end) {
				return;
		}
		const int size = end - beg + 1;
		if (size <= 16) {
				bdv::insertion_sort(arr + beg, size);
				return;
		}
		if (depth == 0) {
				bdv::heap_sort(arr + beg, size);
				return;
		}
		int a = arr[beg];
		int b = arr[beg + (end - beg) / 2];
		int c = arr[end];
		int pivot;
		if ((a <= b and b <= c) or (c <= b and b <= a)) {
				pivot = b;
		} else if ((b <= a and a <= c) or (c <= a and a <= b)) {
				pivot = a;
		} else {
				pivot = c;
		}
		int i = beg;
		int j = end;
		while (i <= j) {
				while (arr[i] < pivot) {
						i++;
				}
				while (arr[j] > pivot) {
						j--;
				}
				if (i <= j) {
						int temp = arr[i];
						arr[i] = arr[j];
						arr[j] = temp;
						i++;
						j--;
				}
		}
		if (beg < j) {
				intro_sort_recursive(arr, beg, j, depth - 1);
		}
		if (i < end) {
				intro_sort_recursive(arr, i, end, depth - 1);
		}
}


void bdv::intro_sort(int* arr, const int size) {
		int depth = 0;

		for (int n = size; n > 1; n /= 2) {
				depth += 2;
		}

		intro_sort_recursive(arr, 0, size - 1, depth);
}


void msd_sort_recursive(int* arr, const int beg, const int end, const int divisor) {
		if (beg >= end or divisor == 0) return;

		int pos = beg;

		for (int digit = -9; digit <= 9; digit++) {
				int start = pos;

				for (int i = start; i <= end; i++) {
						if (arr[i] / divisor % 10 == digit) {
								int temp = arr[pos];
								arr[pos] = arr[i];
								arr[i] = temp;
								pos++;
						}
				}

				msd_sort_recursive(arr, start, pos - 1, divisor / 10);
		}
}


void bdv::msd_sort(int* arr, const int size) {
		int divisor = 1;
		for (int i = 0; i < size; i++) {
				while (arr[i] / divisor >= 10 or arr[i] / divisor <= -10) {
						divisor *= 10;
				}
		}
		
		msd_sort_recursive(arr, 0, size - 1, divisor);
}


void bdv::lsd_sort(int* arr, const int size) {
		if (size < 2) return;

		int max_divisor = 1;
		for (int i = 0; i < size; i++) {
				while (arr[i] / max_divisor >= 10 or arr[i] / max_divisor <= -10) {
						max_divisor *= 10;
				}
		}

		int* buf = new int[size];
		int divisor = 1;
		while (true) {
				int pos = 0;
				for(int digit = -9; digit <= 9; digit++) {
						for (int i = 0; i < size; i++) {
								if (arr[i] / divisor % 10 == digit) {
										buf[pos] = arr[i];
										pos++;
								}
						}
				}
				for (int i = 0; i < size; i++) {
						arr[i] = buf[i];
				}
				if (divisor == max_divisor) break;

				divisor *= 10;
		}

		delete[] buf;
}

