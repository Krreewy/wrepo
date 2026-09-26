#include "sortings.hpp"

void biv::my_sort(int* const arr, const int size) {
	bool swap=false;
	int t;
	for (int i=0;i<size;i++) {
		swap=false;
		for (int j=0;j<size-i-1;j++) {
			if (arr[j]>arr[j+1]) {
				t=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=t;
				swap=true;
			}
		}
		if (swap==false) {
			break;
		}
	}
}
