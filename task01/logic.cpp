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

void sort_select(int* array, int size) {

	int* temp = new int [size] {};


	for (int i = 0; i < size - 1; i++)
	{

		if (check(array, size)) {
			return ;
		}

		int index = i;

		for (int j = i + 1; j < size; j++) {

			if (array[j] < array[index]) {
				
				index = j;
			}

		}

		
		int t = array[index];
		array[index] = array[i];
		array[i] = t;
	}


	return ;
}


// O(N^2)
// best case + avg case = O(N)
void sort_insert(int* array, int size)//рассматриваем по сравнению с
//отсортированной частью массива
{
	for (int i = 1; i < size; i++)
	{

		int count = 0;
		int t = array[i];
		int j = array[i - 1];

		while (j >= 0 && array[j] > t) {

			array[j + 1] = array[j];


			j--;
		}
		j++;
		array[j] = t


	}




}
