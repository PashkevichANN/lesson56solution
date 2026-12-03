#include "logic.h"
//O(N)
bool check(int* array, int size) {
	for (int i = 0; i < size - 1; i++) {
		if (array[i] > array[i + 1]) {

			return false;
		}
	}
	return true;
}

// O(N^2)
int sort_bubble(int* array, int size) {

	int count = 0;

	for (int c = 0; c < size - 1; c++)
	{
		if (check(array, size)) {
			return count;
		}
		//or: bool flag = true
		int n = size - 1 - c;

		for (int i = 0; i < n; i++) {

			if (array[i] > array[i + 1]) {
				int t = array[i];
				array[i] = array[i + 1];
				array[i + 1] = t;
			}
			count++;
		}

		// if(flag){
		// return count;
		// }

	}
	return count;
}

int sort_select(int* array, int size) {

	int count = 0;
	int* temp = new int [size] {};


	for (int i = 0; i < size - 1; i++)
	{

		if (check(array, size)) {
			return count;
		}

		int index = i;

		for (int j = i + 1; j < size; j++) {

			if (array[j] < array[index]) {
				
				index = j;
			}

		}

		count++;
		int t = array[index];
		array[index] = array[i];
		array[i] = t;
	}


	return count;
}
