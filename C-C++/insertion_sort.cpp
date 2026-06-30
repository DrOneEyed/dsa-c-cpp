#include<iostream>
using namespace std;

void insertionSort(int arr[], int n)
{
	int i, key, j;
    int comp = 0, rotation = 0, longest_rot = 0, no_rot = 0;
	for (i = 1; i < n; i++)
	{
		key = arr[i];
		j = i - 1;
        int ele_rotation = 0;
		while (j >= 0 && arr[j] > key)
		{
            comp++;
            cout << "Comparison Number " << comp << ": " << arr[j] << ">" << key << endl;
			arr[j + 1] = arr[j];
			j--;
            ele_rotation++;
        }
        if(j <= 0){cout << "Sorted List Ended! So No More Comparison In This Rotaion!" << endl;}
        else
        {
            comp++;
            cout << "Comparison Number " << comp << ": " << arr[j] << "<=" << key << endl;
        }
        if( arr[j] <= key && j > 0){cout << "Element Is Already At Place!" << endl;}
		arr[j + 1] = key;
        if(ele_rotation >= longest_rot){longest_rot = ele_rotation;}
        if(ele_rotation > 0)
        {
            rotation++;
            cout << "Number Of Elements Participated In Rottion " << rotation << ": " << ele_rotation << endl;
        }
        else{no_rot++;}
        
    }
    cout << "Total Number Of Comparision = " << comp << endl;
    cout << "Total Number Of Rotations = " << rotation << endl;
    cout << "Total Number Of Cases Where No Rotation Takes Place = " << no_rot << endl;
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
