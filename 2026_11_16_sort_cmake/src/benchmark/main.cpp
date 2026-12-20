#include <iostream>
#include <chrono>
#include <algorithm>
#include <random>
#include <fstream>
#include <iomanip>

#include "sort.hpp"

using SortFunction = void (*)(int*, int);

struct SortAlgorithm {
    const char* name;
    SortFunction function;
};

void quick_sort_wrapper(int* arr, int size) {
    biv::quick_sort(arr, 0, size - 1);
}

void msd_sort_wrapper(int* arr, int size) {
    biv::msd_sort(arr, 0, size - 1, 5);
}

void lsd_sort_wrapper(int* arr, int size) {
    biv::lsd_sort(arr, size, 10, 6);
}

void intro_sort_wrapper(int* arr, int size) {
    biv::intro_sort(arr, 0, size-1, 16);
}

const SortAlgorithm algorithms[] = {
    {"Bubble sort classic", biv::bubble_sort_classic},
    {"Bubble sort no swapped opt", biv::bubble_sort_no_swaped_opt},
    {"Bubble sort opt", biv::bubble_sort_opt},
    {"Shaker sort", biv::shaker_sort},
    {"Shaker sort opt", biv::shaker_sort_opt},
    {"Odd-even sort", biv::odd_even_sort},
    {"Comb sort", biv::comb_sort},
    {"Selection sort", biv::selection_sort},
    {"Insertion sort", biv::insert_sort},
    {"Binary insertion sort", biv::insert_sort_binary_search},
    {"Shell sort", biv::shell_sort},
    {"Heap sort", biv::heap_sort},
    {"Quick sort", quick_sort_wrapper},
    {"Merge sort", biv::merge_sort},
    {"Intro sort", intro_sort_wrapper},
    {"MSD sort", msd_sort_wrapper},
    {"LSD sort", lsd_sort_wrapper}
};

const int algorithm_count =
    sizeof(algorithms) / sizeof(algorithms[0]);

void generate_array(int* arr, int size) {
    std::mt19937 generator(42);
    std::uniform_int_distribution<int> distribution(0, 1000000);

    for (int i = 0; i < size; i++) {
        arr[i] = distribution(generator);
    }
}

double measure_time(
    const int* source,
    const int size,
    SortFunction sort_function
) {
    int* arr = new int[size];

    std::copy(source, source + size, arr);

    const auto start = std::chrono::steady_clock::now();

    sort_function(arr, size);

    const auto end = std::chrono::steady_clock::now();

    const bool sorted = std::is_sorted(arr, arr + size);

    const std::chrono::duration<double, std::milli> duration = end - start;

    delete[] arr;

    if (!sorted) {
        return -1.0;
    }

    return duration.count();
}

void run_benchmark(
    const int size,
    std::ofstream& report
) {
    std::cout << "\nArray size: " << size << std::endl;

    int* source = new int[size];

    generate_array(source, size);

    report << "| Algorithm | " << size << " elements (ms) |\n";
    report << "|---|---:|\n";

    for (int i = 0; i < algorithm_count; i++) {
        const SortAlgorithm& algorithm = algorithms[i];

        std::cout << algorithm.name << ": " << std::flush;

        const double time = measure_time(
            source,
            size,
            algorithm.function
        );

        if (time < 0) {
            std::cout << "Sorting error!" << std::endl;

            report << "| " << algorithm.name
                   << " | Error |\n";

            continue;
        }

        std::cout << std::fixed << std::setprecision(3)
                  << time << " ms" << std::endl;

        report << "| " << algorithm.name
               << " | " << std::fixed << std::setprecision(3)
               << time << " |\n";
    }

    report << "\n";

    delete[] source;
}

int main() {
    std::ofstream report("src/benchmark/results.md");

    if (!report.is_open()) {
        std::cerr << "Cannot open results.md" << std::endl;
        return 1;
    }

    report << "# Sorting Benchmark Results\n\n";

    run_benchmark(10'000, report);

    run_benchmark(100'000, report);

    report.close();

    std::cout << "\nBenchmark completed!" << std::endl;
    std::cout << "Results saved to src/benchmark/results.md"
              << std::endl;

    return 0;
}
