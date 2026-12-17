#include<stdio.h>
void main()
{
    int n,i,j,temp;
    int bt[20],p[20],ct[20];
    int tat[20],wt[20];

    printf("Enter Number of processes:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter the burst time and priority for P%d:",i+1);
        scanf("%d %d",&bt[i],&p[i]);
    }

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(p[i]>p[j])
            {
                temp=p[i];
                p[i]=p[j];
                p[j]=temp;

                temp=bt[i];
                bt[i]=bt[j];
                bt[j]=temp;
            }
        }
    }
    ct[0]=bt[0];

    for(i=1;i<n;i++)
    {
        ct[i]=ct[i-1]+bt[i];
    }

    printf("\nPROCESS\tBT\tPRIORITY\tCT\tTAT\tWT\n");

    for(i=0;i<n;i++)
    {
        tat[i]=ct[i];
        wt[i]=tat[i]-bt[i];

        printf("P%d\t%d\t%d\t\t%d\t%d\t%d\n",i+1,bt[i],p[i],ct[i],tat[i],wt[i]);

    }
}