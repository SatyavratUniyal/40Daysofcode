/* Q76: Check if a matrix is symmetric.

Sample Test Cases:
Input 1:
2 2
1 2
2 1
Output 1:
True

Input 2:
2 2
1 0
2 1
Output 2:
False

*/
#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    int mat[n][n];
    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &mat[i][j]);

    int symmetric = 1; 
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            if(mat[i][j] != mat[j][i])
                symmetric = 0;

    if(symmetric)
        printf("True\n");
    else
        printf("False\n");

    return 0;
}
