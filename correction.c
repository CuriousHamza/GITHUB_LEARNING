#include <stdio.h>

int main() {
    int n1, m1, n2, m2;

    printf("Enter rows of first matrix: ");
    scanf("%d", &n1);
    printf("Enter columns of first matrix: ");
    scanf("%d", &m1);

    printf("Enter rows of second matrix: ");
    scanf("%d", &n2);
    printf("Enter columns of second matrix: ");
    scanf("%d", &m2);

    if (n1 != n2 || m1 != m2) {
        printf("Matrix addition not possible. Dimensions must be the same.\n");
        return 1;
    }

    int matrix1[n1][m1], matrix2[n2][m2], result[n1][m1];

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < n2; i++) {
        for (int j = 0; j < m2; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Matrix addition
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    // Output result
    printf("Resultant matrix after addition:\n");
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
