#pragma once

namespace biv {
	void bubble_sort_classic(int* arr, const int size);
	void bubble_sort_no_swaped_opt(int* arr, const int size);
	void bubble_sort_opt(int* arr, const int size);

	void shaker_sort(int* arr, const int size);
	void shaker_sort_opt(int* arr, const int size);

	void odd_even_sort(int* arr, const int size);
	void comb_sort(int* arr, const int size);
	void selection_sort(int* arr, const int size);

	void insert_sort(int* arr, const int size);
	void insert_sort_binary_search(int* arr, const int size);
	void shell_sort(int* arr, const int size);

	void heap_sort(int* arr, const int size);
	void quick_sort(int* arr, const int beg, const int end);
	void merge_sort(int* arr, const int size);

	void intro_sort(int* arr, int low, int high, int depth);
	void msd_sort(int* arr, int beg, int end, int d);
	void lsd_sort(int* arr, const int size, const int k, const int max_digits);
}
