#include <stdio.h>
#include <stdlib.h>

int sort(int arr[])
{
    int i, j;
    int n = sizeof(arr)/sizeof(arr[0]);
    for(i = 0; i<n-1; i++)
    {
        for(j = 0; j<n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main()
{
    int n1, n2;
    
    scanf("%d", &n1);
    int og_list[n1];
    int i;
    for(i = 0; i<n1; i++)
    {
        scanf("%d", &og_list[i]);
    }
    
    scanf("%d", &n2);
    int mom_list[n2];
    for(i = 0; i<n2; i++)
    {
        scanf("%d", &mom_list[i]);
    }
    
    int com[n2];
    int j, ij = 0;
    for(i = 0; i<n1; i++)
    {
        for(j = 0; j<n2; j++)
        {
            if(og_list[i] == mom_list[j])
            {
                com[ij++] = i;
            }
        }
    }
    
    sort(com);
    printf("%d", og_list[com[0]]);
    return 0;
}
