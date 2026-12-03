#include "util.h"
#include "logic.h"

int main() {
	int size;
	do {
		cout << "Input size of array: ";
		cin >> size;
	}while(size <= 0);

	int* array = get_array(size);

	init_random(array, size, -50 , 50);

	print("Before array: \n " + convert(array, size));
	/*sort_bubble(array, size);*/
	/*int count = sort_select(array, size);*/
	print("After array: \n " + convert(array, size));
	/*print("count: " + to_string(count));*/
	free_array(array);

	
	return 0;
}