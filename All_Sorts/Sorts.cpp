#include <iostream>
using std::cin;
using std::cout;
void bubble_sort(int* arr, std::size_t n) {
	if (arr == nullptr || n < 2) {
		return;
	}
	bool swapped;
	for (std::size_t i = 0; i < n - 1; ++i) {
		swapped = false;
		for (std::size_t j = 0; j < n - i - 1; ++j) {
			if (arr[j] > arr[j + 1]) {
				std::swap(arr[j], arr[j + 1]);
				swapped = true;
			}
		}
		if (!swapped) {
			break;
		}
	}
}
void selection_sort(int* arr, int n) {
	for (int i = 0; i < n; ++i) {
		int min_el = i;
		for (int j = i; j < n; ++j) {
			if (arr[min_el] > arr[j]) min_el = j;
		}
		std::swap(arr[i], arr[min_el]);
	}
}
void insertion_sort(int* arr, int n) {
	int min_index = 0;
	for (int i = 1; i < n; ++i) {
		if (arr[i] < arr[min_index]) min_index = i;
	}
	std::swap(arr[0], arr[min_index]);
	for (int i = 2; i < n; ++i) {
		int current_n = arr[i];
		int j = i - 1;
		while (arr[j] > current_n) {
			arr[j + 1] = arr[j];
			--j;
		}
		arr[j + 1] = current_n;
	}
}
void quick_sort(int arr[], int low, int high) {
	if (low >= high) return; 

	int pivot = arr[high]; 
	int i = low - 1;       

	for (int j = low; j < high; ++j) {
		if (arr[j] <= pivot) {
			++i;
			std::swap(arr[i], arr[j]);
		}
	}
	std::swap(arr[i + 1], arr[high]);
	int pi = i + 1; 

	quick_sort(arr, low, pi - 1);
	quick_sort(arr, pi + 1, high);
}



int main() {
	int arr[5]{ 2,8,5,1,0 };
	int n = 5;
	//selection_sort(arr, n);
	insertion_sort(arr, n);

	return 0;
}