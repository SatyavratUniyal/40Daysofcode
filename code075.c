/* Q75: Add two matrices.

Sample Test Cases:
Input 1:
2 2
1 2
3 4
2 2
5 6
7 8
Output 1:
6 8
10 12

*/
#include <stdio.h>

int main() {
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int mat1[rows][cols], mat2[rows][cols], sum[rows][cols];

    printf("Enter first matrix elements:\n");
    for(i = 0; i < rows; i++)
        for(j = 0; j < cols; j++)
            scanf("%d", &mat1[i][j]);

    printf("Enter second matrix elements:\n");
    for(i = 0; i < rows; i++)
        for(j = 0; j < cols; j++)
            scanf("%d", &mat2[i][j]);

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            sum[i][j]=mat1[i][j]+mat2[i][j];
        }
    }
    printf("sum of matrix is :\n");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    
    
    return 0;
}
