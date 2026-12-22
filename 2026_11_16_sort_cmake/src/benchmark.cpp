#include <iostream>
#include <vector>
#include <random>
#include <chrono>
#include <iomanip>
#include <algorithm>
#include <stdexcept>
#include "sort.hpp"

using SortFunction = void (*)(int*, const int);

struct SortInfo {
    const char* name;
    SortFunction function;
};

int main() {
    SortInfo sorts[] = {
        {"bubble_sort_classic", biv::bubble_sort_classic},
        {"bubble_sort_no_swaped_opt", biv::bubble_sort_no_swaped_opt},
        {"bubble_sort_last_swap_opt", biv::bubble_sort_last_swap_opt},
        {"shaker_sort", biv::shaker_sort},
        {"shaker_sort_right_opt", biv::shaker_sort_right_opt},
        {"odd_even_sort", biv::odd_even_sort},
        {"comb_sort", biv::comb_sort},
        {"selection_sort", biv::selection_sort},
        {"insertion_sort", biv::insertion_sort},
        {"insertion_sort_binary", biv::insertion_sort_binary},
        {"shell_sort", biv::shell_sort},
        {"quick_sort", biv::quick_sort},
        {"merge_sort", biv::merge_sort},
        {"heap_sort", biv::heap_sort},
        {"introsort", biv::introsort},
        {"msd_sort", biv::msd_sort},
        {"lsd_sort", biv::lsd_sort}
    };

    int sizes[] = {10000, 100000};

    std::mt19937 generator(42);
    std::uniform_int_distribution<int> distribution(0, 1000000);

    std::cout << "| Algorithm | Array size | Time (ms) |\n";
    std::cout << "|---|---:|---:|\n";

    for (int size : sizes) {
        std::vector<int> original(size);

        for (int& value : original) {
            value = distribution(generator);
        }

        for (const SortInfo& sort : sorts) {
            std::vector<int> data = original;

            auto start = std::chrono::high_resolution_clock::now();

            sort.function(data.data(), size);

            auto finish = std::chrono::high_resolution_clock::now();

            double time = std::chrono::duration<double, std::milli>(
                finish - start
            ).count();

            if (!std::is_sorted(data.begin(), data.end())) {
                throw std::runtime_error("Sorting error");
            }

            std::cout << "| " << sort.name
                      << " | " << size
                      << " | " << std::fixed << std::setprecision(3)
                      << time << " |\n";
        }
    }

    return 0;
}