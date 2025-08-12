#include <stdio.h>
struct student
{
    char name[25];
    int roll;
    int marks;
};
int main(){
    struct student s1,s2;
    printf("enter name roll no. and marks of student 1");
    scanf("%s",&s1.name);    
    scanf("%d",&s1.roll);   
    scanf("%d",&s1.marks);
    printf("enter name roll no. and marks of student 2");
    scanf("%s",&s2.name);    
    scanf("%d",&s2.roll);   
    scanf("%d",&s2.marks);
    if (s1.marks<=33) printf("%s has unfortunately failed ",s1.name);
    else if(s2.marks<33) printf("%s has failed",s2.name);
        
    return 0;
}