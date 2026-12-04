#include<stdio.h>
int partition(int A[], int start, int end);
void quicksort(int A[], int start, int end);

int main(){
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\nUnsorted Array: ");
    for(int i=0; i<n; i++){
            printf("%d ", arr[i]);
    }
    quicksort(arr, 0, n-1);
    printf("\nSorted Array: ");
    for(int i=0; i<n; i++){
            printf("%d ", arr[i]);
    }
    return 0;

}

/*int partition(int A[], int start, int end){
    int pivot = A[start];
    int i = start, j = end;
    int pivot_index = start;
    while(start<end){
        while(A[start]<=pivot && start<end){
            A[i+1] = A[i];
            start++;
        }
        while(A[end]>pivot){
            end--;
        }
        if(start<end){
            int temp = A[start];
            A[start] = A[end];
            A[end] = temp;
        }
        A[i+1]= pivot;
    }
    int temp = A[end];
    A[end] = pivot;
    A[pivot_index] = A[end];

    return end;
}*/
int partition(int A[], int start, int end){
    int pivot = A[start];
    int i = start, j = end;
    while(i<j){
        while(pivot>=A[i] && i<=end){
            i++;
        }
        while(pivot<A[j] && j>start){
            j--;
        }
        if(i<j){
        int temp = A[j];
        A[j] =A[i];
        A[i] = temp;
        }
    }
    int temp = A[j];
    A[j] = A[start];
    A[start] = temp;
    return j;
}

void quicksort(int A[], int start, int end){
    if(start<end){
        int loc = partition(A, start, end);
        quicksort(A, start, loc-1);
        quicksort(A, loc+1, end);
    }
}

