/* Q78: Find the sum of main diagonal elements for a square matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15

*/
#include <stdio.h>

int main() {
    int n, m,sum=0;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    // Ensure it’s a square matrix
    if (n != m) {
        printf("Not a square matrix!\n");
        return 0;
    }

    int matrix[n][m];
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        sum += matrix[i][i]; 
    }

    printf("%d\n", sum);

    return 0;
}
