#include<stdio.h>
void main()
{
    int n,i;
    char a[3][20];
    
    printf("Enter the number of files:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("\nEnter the file name:");
        scanf("%s",&a);
        for(j=0;j<n;j++)
        {
            printf("");
        }
    }
printf("file name:",a[i][j]);
}