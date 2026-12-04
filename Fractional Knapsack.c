#include<stdio.h>

void knapsack(int n, float weight[], float profit[], float cap){
    float fraction[n];
    float remweight= cap, totalprofit=0;
    int i;
    for(i=0; i<n; i++){
        fraction[i]=0;
    }

    for(i=0; i<n; i++){
        if(weight[i]>remweight){
            break;
        }

        else{
            fraction[i]=1;
            totalprofit=totalprofit+profit[i];
            remweight-=weight[i];
    }
    }
    if(i<n){
        fraction[i]=remweight/weight[i];
        totalprofit+=fraction[i]*profit[i];
    }
    printf("Total profit: %f", totalprofit);
    for(i=0; i<n; i++){
        printf("\nFraction taken for object %d: %f",i+1,fraction[i]);
    }
}

int main(){
    int n, i, j;
    float temp;
    printf("Enter number of objects: ");
    scanf("%d", &n);
    float weight[n], profit[n], ratio[n], cap;
    printf("Enter knapsack capacity: ");
    scanf("%f", &cap);
    for(i=0;i<n; i++){
        printf("\nEnter weight of object %d: ", i+1);
        scanf("%f", &weight[i]);
        printf("Enter profit of object %d: ", i+1);
        scanf("%f", &profit[i]);
        ratio[i]=profit[i]/weight[i];
    }
    for(i=0; i<n;i++){
        for(j=i+1; j<n;j++){
            if(ratio[i]<ratio[j]){
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;

                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
            }
        }
    }

    knapsack(n, weight, profit, cap);
    return 0;
}
