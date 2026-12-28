#include "sort.hpp"

#include <iostream>
#include <cstdlib>
#include <chrono>

void copy_array(const int* original, int* arr, const int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = original[i];
    }
}

int main() {
    const int max_size = 100000;

    int original[max_size];
    int arr[max_size];
    int buf[max_size];

    for (int size = 10000; size <= max_size; size *= 10) {
        std::cout << size << '\n';

        for (int i = 0; i < size; i++) {
            original[i] = std::rand();
        }

        std::chrono::duration<double, std::milli> elapsed;

        copy_array(original, arr, size);
        auto start = std::chrono::steady_clock::now();
        bdv::bubble_sort_classic(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Пузырьковая: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::bubble_sort_no_swaped_opt(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Пузырьковая с выходом: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::bubble_sort_right_border_opt(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Пузырьковая с оптимизацией правой границы: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::shaker_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Шейкерная: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::shaker_sort_right_border_opt(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Шейкерная с оптимизацией правой границы: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::odd_even_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Чет-нечет: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::comb_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Расческой: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::selection_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Выбором: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::insertion_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Вставками: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::insertion_sort_bin(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Вставками с бинарным поиском: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::shell_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Шелла: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::quick_sort(arr, 0, size - 1);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Быстрая: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::merge_sort(arr, buf, 0, size - 1);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Слиянием: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::heap_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Пирамидальная: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::intro_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "Introsort: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::msd_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "MSD: " << elapsed.count() << " мс\n";

        copy_array(original, arr, size);
        start = std::chrono::steady_clock::now();
        bdv::lsd_sort(arr, size);
        elapsed = std::chrono::steady_clock::now() - start;
        std::cout << "LSD: " << elapsed.count() << " мс\n";

        std::cout << '\n';
    }

    return 0;
}

