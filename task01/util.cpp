#include <iostream> // new or delete
#include <string>
using namespace std;

string convert(int* array, int size) {
	string s = "";

	for (int i = 0; i < size; i++) {
		s += to_string(*(array + i)) + " ";
		/*s += to_string(array[i]) + " ";*/
	}

	return s;
}

void print(string text) {

	cout << text << endl;
}


int* get_array(int size) {
	int n;
	int* array = new int[size];


	if (size <= 0) {
		return nullptr;
	}

	return new int[size];
}

void free_array(int* array) {
	if (array != nullptr) {
		delete[] array;
	}
	delete[] array;
}

void init_random(int* array, int size, int a, int b) {
	;
	if (array == nullptr || size <= 0) {
		return;
	}
	if (a > b) {
		int t = a;
		a = b;
		b = t;
	}

	for (int i = 0; i < size; i++) {
		*(array + i) = rand() % (b - a + 1) + a;
	}

}