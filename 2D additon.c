#include <stdio.h>

int main(){
    int n1,n2,m1,m2,r1,r2;
    printf("enter rows of first matrice ");
    scanf("%d",&n1);
    printf("enter column of first matrice ");
    scanf("%d",&m1);
    printf("enter rows of second matrice ");
    scanf("%d",&n2);
    printf("enter column of second matrice ");
    scanf("%d",&m2);
    r1=n1;r2=n2;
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
            result[i][j]=martice1[i][j]+martice2[i][j];
        }
    }
    printf("the resultant martix is \n");
    for(int i=0;i<n1;i++){
        for(int j=0;j<m1;j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    return 0;
}