#include <iostream>

void my_sort(int *arr, const int size);

// TODO Интерфейс пользователя должен быть на русском языке
int main() {
	int size;
	std::cout << "Введите размер массива ";
	std::cin >> size;
	int arr[size];
	std::cout << "Введите элементы массива ";
	for (int i=0;i<size;i++) {
		std::cin >> arr[i];
	}
	for (int i=0;i<size;i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
	my_sort(arr,size);
	for (int i=0;i<size;i++) {
		std::cout << arr[i] << " ";
	}
}

void my_sort(int *arr, const int size) {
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
