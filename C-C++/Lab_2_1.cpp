#include <stdio.h>

void scalarMultiply(int mat[][N], int mu, int r, int c)
{
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            mat[i][j] = mat[i][j] * mu;       
}
 
int main()
{
	int r, c;
	printf("Enter The Number Of Rows: ")
	scanf("%d", r);
	printf("Enter The Number Of Colums: ")
	scanf("%d", c);
    int mat[r][c];
    for(int i = 0; i<r; i++)
    {
    	for(int j = 0; j<c; j++)
    	{
    		printf("Enter The Element Value at (%d,%d): ", i, j);
    		scanf("%d", &mat[i][j]);
		}
	}
	printf("Enter The Number To Be Multiplied With: ");
	int mu
	scanf("%d", &mu)
    scalarMultiply(mat, mu, r, c);
 
    printf("Scalar Product Matrix is : \n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }
    return 0;
}
