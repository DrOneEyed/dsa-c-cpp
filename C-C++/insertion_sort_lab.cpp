#include <iostream>
using namespace std;

void insertionSort(int arr[], int n)
{
	int i, key, j;
	for (i = 1; i < n; i++)
	{
		key = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j--;
        }
		arr[j + 1] = key;
    }
}

void printArray(int arr[], int size)
{
    int i;
    cout << "Sorted array: ";
    for (i=0; i < size; i++)
    {
        cout << arr[i];
        if(i < size-1){cout << ", ";}
    }
    cout << endl;
}
 
int main()
{
    int arr[] = {5, 2, 4, 6, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr, n);
    printArray(arr, n);
    return 0;
}