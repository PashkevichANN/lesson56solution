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

