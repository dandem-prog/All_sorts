#include <iostream>
using std::cin;
using std::cout;
void selection_sort(int* arr, int n) {
	for (int i = 0; i < n; ++i) {
		int min_el = i;
		for (int j = i; j < n; ++j) {
			if (arr[min_el] > arr[j]) min_el = j;
		}
		std::swap(arr[i], arr[min_el]);
	}
}




int main() {
	int arr[5]{ 2,8,5,1,0 };
	int n = 5;
	selection_sort(arr, n);

	return 0;
}