#include "sort.hpp"
#include <vector>
#include <algorithm>
#include <cstdlib>

void biv::bubble_sort_classic(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void biv::bubble_sort_no_swaped_opt(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}

void biv::bubble_sort_last_swap_opt(int* arr, const int size) {
    int last_swap = size - 1;

    while (last_swap > 0) {
        int new_last_swap = 0;

        for (int j = 0; j < last_swap; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                new_last_swap = j;
            }
        }

        last_swap = new_last_swap;
    }
}

void biv::shaker_sort(int* arr, const int size) {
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
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
            }
        }

        left++;
    }
}

void biv::shaker_sort_right_opt(int* arr, const int size) {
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
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
            }
        }

        left++;
    }
}

void biv::odd_even_sort(int* arr, const int size) {
    bool sorted = false;

    while (!sorted) {
        sorted = true;

        for (int i = 0; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }

        for (int i = 1; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }
    }
}

void biv::comb_sort(int* arr, const int size) {
    int gap = size;
    const double shrink = 1.3;
    bool swapped = true;

    while (gap > 1 || swapped) {
        gap = static_cast<int>(gap / shrink);

        if (gap < 1) {
            gap = 1;
        }

        swapped = false;

        for (int i = 0; i + gap < size; i++) {
            if (arr[i] > arr[i + gap]) {
                int temp = arr[i];
                arr[i] = arr[i + gap];
                arr[i + gap] = temp;
                swapped = true;
            }
        }
    }
}

void biv::selection_sort(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        int min_index = i;

        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }

        if (min_index != i) {
            int temp = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = temp;
        }
    }
}

void biv::insertion_sort(int* arr, const int size) {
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

void biv::insertion_sort_binary(int* arr, const int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int left = 0;
        int right = i;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] <= key) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        for (int j = i; j > left; j--) {
            arr[j] = arr[j - 1];
        }

        arr[left] = key;
    }
}

void biv::shell_sort(int* arr, const int size) {
    for (int gap = size / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < size; i++) {
            int key = arr[i];
            int j = i;

            while (j >= gap && arr[j - gap] > key) {
                arr[j] = arr[j - gap];
                j -= gap;
            }

            arr[j] = key;
        }
    }
}

namespace {

int median_of_three(int a, int b, int c) {
    if (a < b) {
        if (b < c) return b;
        if (a < c) return c;
        return a;
    }

    if (a < c) return a;
    if (b < c) return c;
    return b;
}

void quick_sort_recursive(int* arr, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;
    int pivot = median_of_three(arr[left], arr[mid], arr[right]);

    int i = left;
    int j = right;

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

    if (left < j) {
        quick_sort_recursive(arr, left, j);
    }

    if (i < right) {
        quick_sort_recursive(arr, i, right);
    }
}

}

void biv::quick_sort(int* arr, const int size) {
    if (size > 1) {
        quick_sort_recursive(arr, 0, size - 1);
    }
}

namespace {

void merge(int* arr, int* temp, int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    while (j <= right) {
        temp[k++] = arr[j++];
    }

    for (int p = left; p <= right; p++) {
        arr[p] = temp[p];
    }
}

void merge_sort_recursive(int* arr, int* temp, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;

    merge_sort_recursive(arr, temp, left, mid);
    merge_sort_recursive(arr, temp, mid + 1, right);

    merge(arr, temp, left, mid, right);
}

}

void biv::merge_sort(int* arr, const int size) {
    if (size <= 1) {
        return;
    }

    int* temp = new int[size];

    merge_sort_recursive(arr, temp, 0, size - 1);

    delete[] temp;
}

namespace {

void heapify(int* arr, int size, int root) {
    int largest = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < size && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < size && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != root) {
        int temp = arr[root];
        arr[root] = arr[largest];
        arr[largest] = temp;

        heapify(arr, size, largest);
    }
}

}

void biv::heap_sort(int* arr, const int size) {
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

namespace {

void introsort_heapify(int* arr, int size, int root) {
    int largest = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < size && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < size && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != root) {
        int temp = arr[root];
        arr[root] = arr[largest];
        arr[largest] = temp;

        introsort_heapify(arr, size, largest);
    }
}

void introsort_heap_sort(int* arr, int size) {
    for (int i = size / 2 - 1; i >= 0; i--) {
        introsort_heapify(arr, size, i);
    }

    for (int i = size - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        introsort_heapify(arr, i, 0);
    }
}

void introsort_insertion_sort(int* arr, int left, int right) {
    for (int i = left + 1; i <= right; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= left && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int introsort_partition(int* arr, int low, int high) {
    int pivot = arr[low + (high - low) / 2];
    int i = low;
    int j = high;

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

    return i;
}

void introsort_recursive(int* arr, int low, int high, int depth) {
    if (high - low < 16) {
        introsort_insertion_sort(arr, low, high);
        return;
    }

    if (depth == 0) {
        introsort_heap_sort(arr + low, high - low + 1);
        return;
    }

    int partition = introsort_partition(arr, low, high);

    if (low < partition - 1) {
        introsort_recursive(arr, low, partition - 1, depth - 1);
    }

    if (partition < high) {
        introsort_recursive(arr, partition, high, depth - 1);
    }
}

}

void biv::introsort(int* arr, const int size) {
    if (size <= 1) {
        return;
    }

    int depth = 0;
    int n = size;

    while (n > 1) {
        depth++;
        n /= 2;
    }

    depth *= 2;

    introsort_recursive(arr, 0, size - 1, depth);
}

namespace {

void msd_sort_recursive(int* arr, int size, int exp) {
    if (size <= 1 || exp == 0) {
        return;
    }

    int count[10] = {};
    int start[10] = {};
    int next[10] = {};

    std::vector<int> output(size);

    for (int i = 0; i < size; i++) {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    start[0] = 0;

    for (int i = 1; i < 10; i++) {
        start[i] = start[i - 1] + count[i - 1];
    }

    for (int i = 0; i < 10; i++) {
        next[i] = start[i];
    }

    for (int i = 0; i < size; i++) {
        int digit = (arr[i] / exp) % 10;
        output[next[digit]++] = arr[i];
    }

    for (int i = 0; i < size; i++) {
        arr[i] = output[i];
    }

    for (int i = 0; i < 10; i++) {
        if (count[i] > 1) {
            msd_sort_recursive(arr + start[i], count[i], exp / 10);
        }
    }
}

}

void biv::msd_sort(int* arr, const int size) {
    if (size <= 1) {
        return;
    }

    int max_value = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > max_value) {
            max_value = arr[i];
        }
    }

    int exp = 1;

    while (max_value / exp >= 10) {
        exp *= 10;
    }

    msd_sort_recursive(arr, size, exp);
}

namespace {

void lsd_sort_by_digit(int* arr, int size, int exp) {
    int count[10] = {};
    std::vector<int> output(size);

    for (int i = 0; i < size; i++) {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    for (int i = size - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[--count[digit]] = arr[i];
    }

    for (int i = 0; i < size; i++) {
        arr[i] = output[i];
    }
}

}

void biv::lsd_sort(int* arr, const int size) {
    if (size <= 1) {
        return;
    }

    int max_value = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > max_value) {
            max_value = arr[i];
        }
    }

    for (int exp = 1; max_value / exp > 0; exp *= 10) {
        lsd_sort_by_digit(arr, size, exp);
    }
}