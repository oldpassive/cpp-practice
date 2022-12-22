#include<iostream>
using namespace std;

/*
void swapVal(int a, int b) {
	int temp = a;
	a = b;
	b = temp;
	cout << "Swapped value a = " << a << endl;
	cout << "Swapped value b = " << b << endl;
}
*/

/*
void swapAddr(int* p1, int* p2) {
	int temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}
*/

void bubbleSort(int* arr, int len) {
	for (int i = 0; i < len - 1; i++) {
		for (int j = 0; j < len - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

void printArray(int* arr, int len) {
	cout << "Array: " << " ";
	for (int i = 0; i < len; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

//int main() {
//
//	int a = 10;
//	int* p0 = &a;
//	// 32为操作系统下，指针占4个字节；64位操作系统下，指针占8个字节
//	cout << "sizeof(int *) = " << sizeof(int*) << endl;
//	cout << "sizeof(float *) = " << sizeof(float*) << endl;
//	cout << "sizeof(double *) = " << sizeof(double*) << endl;
//	cout << "sizeof(char  *) = " << sizeof(char*) << endl;
//
//	// 空指针
//	int* p1 = NULL;
//	// cout << *p1 << endl;
//
//	// 野指针
//	int* p2 = (int*)0x1100;
//	// cout << *p2 << endl;
//
//	// const修饰指针
//	// 常量指针：指针指向可以修改，指针指向的值不可修改
//	const int* p3 = &a;
//	// *p3 = 20;
//	int b = 20;
//	p3 = &b;
//	cout << "*p3 = " << *p3 << endl;
//	cout << "b = " << b << endl;
//
//	// 指针常量：指针指向不可修改，指针指向的值可以修改
//	int* const p4 = &a;
//	*p4 = 30;
//	// p4 = &b;
//	cout << "*p4 = " << *p4 << endl;
//	cout << "a = " << a << endl;
//
//	const int* const p5 = &a;
//	// *p5 = 20;
//	// p5 = &b;
//
//	// 指针和数组
//	// 利用指针访问数组中的元素
//	int arr0[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	cout << "First element in the array: " << arr0[0] << endl;
//	int* p6 = arr0;
//	cout << "Get first element by pointer: " << *p6 << endl;
//	p6++;
//	cout << "Get second element by pointer: " << *p6 << endl;
//
//	// 值传递
//	swapVal(a, b);
//	cout << "a = " << a << endl;
//	cout << "b = " << b << endl;
//
//	// 地址传递
//	swapAddr(&a, &b);
//	cout << "a = " << a << endl;
//	cout << "b = " << b << endl;
//
//	int arr1[10] = { 4,3,6,9,1,2,10,8,7,5 };
//	int len = sizeof(arr1) / sizeof(arr1[0]);
//	bubbleSort(arr1, len);
//	printArray(arr1, len);
//
//	system("pause");
//	return 0;
//}