#include<stdio.h>
void main()
{
    int n,tq,i;
    int bt[20],rem[20],ct[20];
    int tat[20],wt[20];
    int time=0,completed=0;
    int execute;

    printf("ENTER NUMBER OF PROCESSES:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("ENTER BURST TIME FOR P %d: ",i+1);
        scanf("%d",&bt[i]);

        rem[i]=bt[i];
    }

    printf("ENTER TIME QUANTUM:");
    scanf("%d",&tq);

    printf("\n---- ROUND ROBIN EXECUTION----\n");

    while(completed<n)
    {
        for(i=0;i<n;i++)
        {
            if(rem[i]>0)
            {
                if(rem[i]>tq)
                 execute=tq;
                else
                 execute=rem[i];

                time=time+execute;
                rem[i]=rem[i]-execute;

                printf("P%d\tEXECUTED:%d\tREMAINING:%d\n",i+1,execute,rem[i]);

                if(rem[i]==0)
                {
                    ct[i]=time;
                    completed++;
                    printf("P%d completed!\n",i+1);
                }

            }
        }
    }
    printf("\nPROCESS\tBT\tCT\tTAT\tWT\n");

    for(i=0;i<n;i++)
    {
        tat[i]=ct[i];
        wt[i]=tat[i]-bt[i];

        printf("P%d\t%d\t%d\t%d\t%d\n",i+1,bt[i],ct[i],tat[i],wt[i]);
    }
}
