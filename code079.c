/* Q79: Perform diagonal traversal of a matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9

*/
#include <stdio.h>

int main() {
    int row, col;
    
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    int a[row][col];
    
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Diagonal Traversal:\n");
    for (int k = 0; k < row + col - 1; k++) {
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (i + j == k) {
                    printf("%d ", a[i][j]);
                }
            }
        }
    }

    printf("\n");
    return 0;
}
