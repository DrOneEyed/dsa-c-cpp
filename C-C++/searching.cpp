#include <bits/stdc++.h>
using namespace std;

int lin_sea(int arr[], int len, int q)
{
    for(int i=0; i<len; i++)
    {
        if(arr[i] == q){return 1;}
    }
    return 0;
}

int bin_sea(int arr[], int x, int l, int h)
{
   while(l <= h)
   {
        int mid = l + (h-l)/2;
        if(arr[mid] == x){return 1;}
        
        if(arr[mid] < x){l = mid + 1;}
        else{h = mid -1;}
   }
   return 0;
}

int main()
{
    int l[] = {10,32,34,6,7,12,18,17,20,69};
    int len = sizeof(l)/sizeof(l[0]);

    int n;
    cout<< "Enter The Number Of Elements: ";
    cin >> n;

    int l1[n];
    
    for(int i=0; i<n; i++)
    {

    }
    
    cout << "Linear Search: ";
    if(lin_sea(l, len, 12)){cout << "Found"<< endl;}
    else{cout << "Not Present In The List" << endl;}
    
    cout << "Binary Search: ";
    if(bin_sea(l, 12, 0, len)){cout << "Found"<< endl;}
    else{cout << "Not Present In The List"<< endl;}
    
    return 0;
}
