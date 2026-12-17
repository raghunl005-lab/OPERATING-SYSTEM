#include<stdio.h>
int main()
{
    int i,m,n,tot,s[20];

    printf("Enter total memory size:");
    scanf("%d",&tot);

    printf("Enter no.of processes:");
    scanf("%d",&n);

    printf("Enter memory of os:");
    scanf("%d",&m);

    for(i=0;i<n;i++)
    {
        printf("Enter size of process %d:",i+1);
        scanf("%d",&s[i]);
    }
    tot-=m;

    for(i=0;i<n;i++)
    {
        if(tot>=s[i])
        {
            printf("\nProcess %d is allocated",i+1);
        }
        else
        printf("\nProcess P%d is not allocated\n",i+1);
    }
    printf("\nExternal fragmentation is=%d",tot);

    return 0;
}