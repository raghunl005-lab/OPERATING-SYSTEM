#include<stdio.h>
void main()
{
    int a,i,j;
    char a[3][20];
    printf("Enter the number of files:");
    scanf("%d",&a);
    printf("Enter the file name:");
    for(i=0;i<a;i++)
    {
        scanf("%s",&a[i]);
    }
    printf("FILES IN THE SINGLE DIRECTORY!!!");
    printf("\n");
    for(j=0;j<a;j++)
    {
        printf("%s",a[j]);
    }
}