#include "sort.hpp"
#include <algorithm>
#include <cmath>

void biv::bubble_sort_classic(int* const arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
    }
}

void biv::bubble_sort_no_swaped_opt(int* const arr, const int size) {
    bool is_swapped;
    int i = 0;
    do {
        is_swapped = false;
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                is_swapped = true;
            }
        }
        i++;
    } while (is_swapped);
}

void biv::bubble_sort_opt(int* const arr, const int size) {
    if (size < 2) return;

    int end = size - 1;

    while (end > 0) {
        int last_swap = 0;

        for (int j = 0; j < end; j++) {
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                last_swap = j;
            }
        }
        if (last_swap == 0) break;

        end = last_swap;
    }
}

void biv::shaker_sort(int* const arr, const int size) {
    int begin = 0;
    int end = size - 1;
    bool is_swapped = true;

    while (is_swapped) {
        is_swapped = false;
        for (int i = begin; i < end; i++) {
            if (arr[i] > arr[i + 1]) {
                int t = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = t;
                is_swapped = true;
            }
        }
        end--;

        if (!is_swapped) break;

        is_swapped = false;
        for (int i = end; i > begin; i--) {
            if (arr[i] < arr[i - 1]) {
                int t = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = t;
                is_swapped = true;
            }
        }
        begin++;
    }
}

void biv::shaker_sort_opt(int* const arr, const int size) {
    int begin = 0;
    int end = size - 1;

    while (begin < end) {
        int last_swap = begin;
        for (int i = begin; i < end; i++) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                last_swap = i;
            }
        }
        end = last_swap;
        if (begin == end) break;

        last_swap = end;

        for (int i = end; i > begin; i--) {
            if (arr[i] < arr[i - 1]) {
                std::swap(arr[i], arr[i - 1]);
                last_swap = i;
            }
        }

        begin = last_swap;
    }
}


void biv::odd_even_sort(int* const arr, const int size) {
    bool is_swapped;
    do {
        is_swapped = false;
        for (int j = 0; j < size - 1; j += 2) {
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                is_swapped = true;
            }
        }
        for (int j = 1; j < size - 1; j += 2) {
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                is_swapped = true;
            }
        }
    } while (is_swapped);
}

void biv::comb_sort(int* const arr, const int size) {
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

void biv::selection_sort(int* const arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        int min = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }
        if (min != i) {
            int t = arr[i];
            arr[i] = arr[min];
            arr[min] = t;
        }
    }
}

void biv::insert_sort(int* const arr, const int size) {
    for (int i = 1; i < size; i++) {
        int j = i;
        int x = arr[j];
        while (j > 0 && x < arr[j - 1]) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = x;
    }
}

void biv::insert_sort_binary_search(int* const arr, const int size) {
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
                arr[j] = arr[j - 1];
            }
            arr[beg] = x;
        }
    }
}

void biv::shell_sort(int* const arr, const int size) {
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

static void heapify(int* arr, const int arr_size, const int current_root) {
    int max = current_root;
    int left = 2 * current_root + 1;
    int right = 2 * current_root + 2;

    if (left < arr_size && arr[left] > arr[max]) {
        max = left;
    }

    if (right < arr_size && arr[right] > arr[max]) {
        max = right;
    }

    if (max != current_root) {
        std::swap(arr[current_root], arr[max]);
        heapify(arr, arr_size, max);
    }
}

void biv::heap_sort(int* arr, const int arr_size) {
    for (int i = arr_size / 2 - 1; i >= 0; i--) {
        heapify(arr, arr_size, i);
    }

    for (int i = arr_size - 1; i >= 0; i--) {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

void biv::quick_sort(int* arr, const int beg, const int end) {
    if (beg >= end) return;
    int first=arr[beg];
    int mid=arr[(beg + end) / 2];
    int last=arr[end];
    int pivot;
    if ((last>=mid and mid>=first) or (last<=mid and mid<=first)){pivot=mid;}
    else if ((mid>=last and last>=first) or (mid<=last and last<=first)){pivot=last;}
    else{pivot=first;}

    int i = beg, j = end;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) std::swap(arr[i++], arr[j--]);
    }

    quick_sort(arr, beg, j);
    quick_sort(arr, i, end);
}

static void merge(int* arr, int* buf, const int beg, const int mid, const int end) {
    int i = beg, j = mid + 1, k = beg;

    while (i <= mid && j <= end) {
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

static void merge_recursive(int* arr, int* buf, const int beg, const int end) {
    if (beg >= end) return;

    int mid = (beg + end) / 2;

    merge_recursive(arr, buf, beg, mid);
    merge_recursive(arr, buf, mid + 1, end);

    merge(arr, buf, beg, mid, end);
}
void biv::merge_sort(int* arr, const int size) {
    if (size < 2) return;

    int* buf = new int[size];

    merge_recursive(arr, buf, 0, size - 1);

    delete[] buf;
}

static const int INSERTION_THRESHOLD = 16;

static void insertion_sort(int arr[], int low, int high) {
    for (int i = low + 1; i <= high; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= low && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

static void heapify1(int arr[], int n, int root, int offset) {
    int largest = root;
    int left  = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < n && arr[offset + left] > arr[offset + largest]) {
        largest = left;
    }
    if (right < n && arr[offset + right] > arr[offset + largest]) {
        largest = right;
    }

    if (largest != root) {
        std::swap(arr[offset + root], arr[offset + largest]);
        heapify1(arr, n, largest, offset);
    }
}

static void heapsort(int arr[], int low, int high) {
    int n = high - low + 1;

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify1(arr, n, i, low);
    }

    for (int i = n - 1; i > 0; i--) {
        std::swap(arr[low], arr[low + i]);
        heapify1(arr, i, 0, low);
    }
}


void biv::intro_sort(int* arr, int low, int high, int depth) {
    if (low >= high) return;
    int size = high - low + 1;

    // Для самых маленьких
    if (size <= INSERTION_THRESHOLD) {
        insertion_sort(arr, low, high);
        return;
    }

    if (depth == 0) {
        heapsort(arr, low, high);
        return;
    }

    // Пивот - медиана трёх
    int mid = low + (high - low) / 2;
    if (arr[mid] < arr[low])  std::swap(arr[low], arr[mid]);
    if (arr[high] < arr[low]) std::swap(arr[low], arr[high]);
    if (arr[high] < arr[mid]) std::swap(arr[mid], arr[high]);
    int pivot = arr[mid];

    int i = low, j = high;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) std::swap(arr[i++], arr[j--]);
    }

    intro_sort(arr, low, j, depth - 1);
    intro_sort(arr, i, high, depth - 1);
}

static int digit(int num, int d) {
    return (num / static_cast<int>(std::pow(10, d))) % 10;
}

void biv::msd_sort(int* arr, int beg, int end, int d) {
    if (end - beg + 1 <= 1 || d < 0) return;

    const int k = 10;
    int* count = new int[k + 1];
    for (int i = 0; i < k + 1; i++) {
        count[i] = 0;
    }

    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        count[dig + 1]++;
    }

    for (int i = 0; i < k; i++) {
        count[i + 1] += count[i];
    }

    int* arr_copy = new int[end - beg + 1];
    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        arr_copy[count[dig]++] = arr[i];
    }

    for (int i = 0; i < (end - beg + 1); i++) {
        arr[beg + i] = arr_copy[i];
    }

    int start = beg;
    for (int i = 0; i < k; i++) {
        int bucket_end = beg + count[i] - 1;
        msd_sort(arr, start, bucket_end, d - 1);
        start = bucket_end + 1;
    }

    delete[] count;
    delete[] arr_copy;
}

void biv::lsd_sort(int* arr, const int size, const int k, const int max_digits) {
    int* arr_copy = new int[size];

    for (int d = 0; d < max_digits; d++) {
        int* count = new int[k + 1];
        for (int i = 0; i < k + 1; i++) {
            count[i] = 0;
        }

        for (int i = 0; i < size; i++) {
            count[digit(arr[i], d) + 1]++;
        }

        for (int i = 0; i < k; i++) {
            count[i + 1] += count[i];
        }

        for (int i = 0; i < size; i++) {
            int dig = digit(arr[i], d);
            arr_copy[count[dig]++] = arr[i];
        }

        for (int i = 0; i < size; i++) {
            arr[i] = arr_copy[i];
        }

        delete[] count;
    }

    delete[] arr_copy;
}