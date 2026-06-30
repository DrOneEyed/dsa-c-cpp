#include <bits/stdc++.h>
using namespace std;

void swap(int *a, int *b)
{
    int temp = *a;
    *b = *a;
    *a = temp;
}

int* bub_sort(int arr[], int len)
{
    for(int i=0; i<len; i++)
    {
        for(int j=i+1; j<len; j++)
        {
            if(arr[i]>arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
    }
    static int *n = arr;
    return n;
}

int part(int arr[], int l, int h)
{
    int pivot = arr[h];
    int i = (l - 1);
 
    for (int j = l; j <= h - 1; j++)
    {
        if(arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[h]);
    return (i + 1);
}

int* quick_sort(int arr[], int l, int h)
{
    if (l < h)
    {
        int pi = part(arr, l, h);
        quick_sort(arr, l, pi - 1);
        quick_sort(arr, pi + 1, h);
    }
    static int *n = arr;
    return n;
}

void merge(int arr[], int p, int q, int r)
{
    int n1 = q - p + 1;
    int n2 = r - q;

    int L[n1], M[n2];

    for(int i = 0; i < n1; i++){L[i] = arr[p + i];}
    for(int j = 0; j < n2; j++){M[j] = arr[q + 1 + j];}

    int i, j, k;
    i = 0;
    j = 0;
    k = p;

    while(i < n1 && j < n2)
    {
        if(L[i] <= M[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = M[j];
            j++;
        }
        k++;
    }

    while(i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while(j < n2)
    {
        arr[k] = M[j];
        j++;
        k++;
    }
}

int* merge_sort(int arr[], int b, int e)
{
    if(b>=e){return 0;}
    
    int mid = b + (e - b) / 2;
    merge_sort(arr, b, mid);
    merge_sort(arr, mid + 1, e);
    merge(arr, b, mid, e);
    
    static int *n = arr;
    return n;
}

int main()
{
    int l[] = {10,32,34,6,7,12,18,17,20,69};
    int len = sizeof(l)/sizeof(l[0]);
    cout << "Bubble Sort: ";
    int* sorted = bub_sort(l, len);
    for(int i=0; i<len-1;i++){cout << sorted[i] << " < ";}
    cout << sorted[len-1] << endl;
    
    int l1[] = {10,32,34,6,7,12,18,112,20,69};
    int len1 = sizeof(l)/sizeof(l[0]);
    cout << "Quick Sort: ";
    int* sortedq = quick_sort(l1, 0, len1);
    for(int i=0; i<len-1;i++){cout << sortedq[i] << " < ";}
    cout << sortedq[len-1] << endl;
    
    int l2[] = {10,32,34,6,70,12,112,17,20,69};
    int len2 = sizeof(l)/sizeof(l[0]);
    cout << "Merge Sort: ";
    int* sortedm = merge_sort(l2, 0, len2);
    for(int i=0; i<len-1;i++){cout << sortedm[i] << " < ";}
    cout << sortedm[len-1] << endl;
    
    return 0;
}
