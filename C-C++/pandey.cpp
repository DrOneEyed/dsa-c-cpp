#include <iostream>
using namespace std;
int main() {
    int arr[1200];
    int n = 0, i = 0;
    while(1)
    {
        cin>>arr[i];
        if(arr[i]<0)
        {
            break;
        }
        else if(arr[i]%6==0)
        {
            n++;
        }
        i++;
    }
    cout<<n;
    return 0;
}