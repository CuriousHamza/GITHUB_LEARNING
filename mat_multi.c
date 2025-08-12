#include <stdio.h>

int main(){
    int i,j,k;
    int n1,n2,m1,m2;
    printf("enter the rows of first matrix");
    scanf("%d",&n1);
    printf("enter the column of first matrix");
    scanf("%d",&m1);
    printf("enter the rows of second matrix");
    scanf("%d",&n2);
    printf("enter the column of second matrix");
    scanf("%d",&m2);
    int r1=n1,r2=m2;
    int martice1[n1][m1];
    int martice2[n2][m2];
    int result[r1][r2];
    printf("enter elements of first matrice ");
    for(int i=0;i<n1;i++){
        for(int j=0;j<m1;j++){
            scanf("%d",&martice1[i][j]);
        }
    }
    printf("enter elements of second matrice");
    for(int i=0;i<n2;i++){
        for(int j=0;j<m2;j++){
            scanf("%d",&martice2[i][j]);
        }
    }
for(int i=0;i<n1;i++){
    
    for(int j=0;j<m1;j++){
        result[i][j]=0;
        
        for(int k=0;k<m2;k++)
    result[i][j]=result[i][j]+(martice1[i][k]*martice2[k][j]);
    }
}printf("\n");
for(int i=0;i<r1;i++){
    for(int j =0;j<r2;j++){
        printf("%d ",result[i][j]);
    }
    printf("\n");
}
    return 0;
}