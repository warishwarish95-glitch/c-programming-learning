/* Write a C program to take user-innput of the dimensions of two
matrices along with user-input of their elements. The program should calculate 
and display the product matrix obtained after multiplying the said two matrices.
Note: Validate user input(s) appropriately and dispaly the output in matrix format.*/

#include<stdio.h>

int main()
{
    int r1, c1, r2, c2;
    int i, j, k;

    /* Input dimensions of first matrix*/
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d, &r1, &c1");

    /* Input dimensions of second matrix*/
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d, &r2, &c2");

    /* Input validation */
    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0)
    {
        printf("Invalid Input! Dimensions must  be positive.\n ");
        return 0;
    }

    /* Matrix multiplication conditions */
    if (c1 != r2)
    {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int A[r1][c1], B[r2][c2], C[r1][c2];

    /* Input elements of first matrix */
    printf("Enter elements of first matrix: \n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    /* Input elements of second matrix */
    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    /* Initialize product matrix with 0 */
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            C[i][j] = 0;
        }
    }

    /* matrix multiplication*/
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                C[i][j] = C[i][j] + A[i][k] * B[k][j];
            }
        }
    }
    /* Display product matrix */
    printf("product Matrix: \n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;

}    
