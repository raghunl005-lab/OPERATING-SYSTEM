#include<stdio.h>
int main()
{
    int ms,i,ps[20],n,size,p[20],s,intr=0;

    printf("Enter the Size of memory:");
    scanf("%d",&ms);

    printf("Enter memory for OS:");
    scanf("%d",&s);

    ms=ms-s;

    printf("Enter no.of partitions to be divided:");
    scanf("%d",&n);

    size=ms/n;

    printf("The divided size is %d",size);

    for(i=0;i<n;i++)
    {
        printf("\nENter process and processs size:");
        scanf("%d%d",&p[i],&ps[i]);

        if(ps[i]<=size)
        {
            intr=intr+size-ps[i];
            printf("Process %d is allocated\n",p[i]);
        }
        else
        printf("Process %d is blocked\n",p[i]);
    }
    printf("\nInternal Fragmentation is %d",intr);

    return 0;
}