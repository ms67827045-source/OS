#include<stdio.h>
int main ()
{
    int i,n;
    printf("Enter the number of process");
    scanf("%d",&n);
    int pid[n], at[n],bt [n],ct [n],tat [n],wt [n];
    for(int i=0;i<n;i++){
        scanf("%d", &pid[i]);        
        scanf("%d",&at[n]);

        scanf("%d",&at[i]);
        scanf("%d",&bt[i]);
    }




    /*
    ct[0]=at[0]+bt[0];
    for(int i=0;i,n;i++){
        if(ct[i-1]<at[i]){
            at[i]=bt[i];
        }
        else
        {
            ct[i]=ct[i]-at[i];
        }
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]- at[i];
        
    }
for(int i=0;i<n;i++){
    printf("completion time is = %d", ct[i]);
}*/
    return 0;
}