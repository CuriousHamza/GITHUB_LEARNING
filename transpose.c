#include <stdio.h>

int main(){
    int m,n;
    printf("enter rows of matrix ");
    scanf("%d",&n);
    printf("enter column of the matrix ");
    scanf("%d",&m);
    int t1=m,t2=n;
    int matrix[n][m],transpose[t1][t2];
    printf("enter elements of matrix \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
        transpose[j][i]=matrix[i][j];
        }
    }
    printf("the transposed matrix is \n");
    for(int i=0;i<t1;i++){
        for(int j=0;j<t2;j++){
        printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}