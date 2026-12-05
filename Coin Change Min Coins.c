#include <stdio.h>
#include <limits.h>

int min(int a, int b){
    if(a<b){
        return a;
    }
    return b;
}

int main(){
    int n, i, j, target;
    printf("Enter number of coins: ");
    scanf("%d", &n);
    int coins[n];

    for(i=0; i<n; i++){
        printf("\nEnter coin %d: ", i+1);
        scanf("%d", &coins[i]);
    }

    printf("\nEnter the amount you want to make: ");
    scanf("%d", &target);

    int k[n+1][target+1];
    for(i=0; i<=n; i++){
        for(j=0; j<=target; j++){
            if(j==0){
                k[i][j]=0;
            }
            else if(i==0){
                k[i][j]=INT_MAX-1;
            }
            else if(coins[i-1]>j){
                k[i][j]=k[i-1][j];
            }
            else{
                k[i][j]=min(k[i-1][j], 1+k[i][j-coins[i-1]]);
            }
        }
    }

    if(k[n][target]>=INT_MAX-1){
        printf("\nNot possible to make %d with the given coins", target);
    }
    else{
    printf("\nMinimum number of coins needed is %d", k[n][target]);
    }
    return 0;
}

