#include <stdio.h>

int r, c;

void scalarMultiply(int *mat[], int mu)
{
	int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            mat[i][j] = mat[i][j] * mu;       
}
 
int main()
{
	int i, j;
	printf("Enter The Number Of Rows: ");
	scanf("%d", &r);
	printf("Enter The Number Of Colums: ");
	scanf("%d", &c);
    int *mat[r];
    for(i = 0; i<r; i++)
    {
    	mat[i] = (int*) malloc(c * sizeof(int));
	}
    for(i = 0; i<r; i++)
    {
    	for(j = 0; j<c; j++)
    	{
    		printf("Enter The Element Value at (%d,%d): ", i, j);
    		scanf("%d", &mat[i][j]);
		}
	}
	printf("Enter The Number To Be Multiplied With: ");
	int mu;
	scanf("%d", &mu);
    scalarMultiply(mat, mu);
 
    printf("\nScalar Multiplied Matrix: \n");
    for (i = 0; i < r; i++)
	{
        for (j = 0; j < c; j++)
        {
        	printf("%d\t", mat[i][j]);
		}
        printf("\n");
    }
    return 0;
}
