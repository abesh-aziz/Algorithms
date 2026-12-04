#include<stdio.h>

int max(int a, int b){
    if(a>b){
        return a;
    }
    return b;
}

void bks(int n, int weight[], int profit[], int cap){
    int k[n+1][cap+1];
    int i, j;
    for(i=0; i<=n; i++){
        for(j=0; j<=cap;j++){
            if(i==0||j==0){
                k[i][j]=0;
            }
            else if(weight[i]>j){
                k[i][j]=k[i-1][j];
            }
            else{
                k[i][j]=max(k[i-1][j], profit[i]+k[i-1][j-weight[i]]);
            }
        }
    }
    printf("\nTotal Profit: %d", k[n][cap]);
    int taken[n+1], remweight=cap;

    for(i=1; i<=n; i++){
        taken[i]=0;
    }
    for(i=n; i>0 && remweight>0;i--){
        if(k[i][remweight]!=k[i-1][remweight]){
            taken[i]=1;
            remweight-=weight[i];
        }
    }
    for(i=1; i<=n; i++){
        if(taken[i]==0){
            printf("\nObject %d was not taken", i);
        }
        else{
        printf("\nObject %d was taken", i);
    }
    }
}

int main(){
    int n, i;
    printf("Enter number of objects: ");
    scanf("%d", &n);
    int weight[n+1], profit[n+1], cap;
    printf("Enter knapsack capacity: ");
    scanf("%d", &cap);
    for(i=1;i<=n; i++){
        printf("\nEnter weight of object %d: ", i);
        scanf("%d", &weight[i]);
        printf("Enter profit of object %d: ", i);
        scanf("%d", &profit[i]);
    }

    bks(n, weight, profit, cap);
    return 0;
}
