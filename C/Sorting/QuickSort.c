#include <stdio.h>

int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low-1;

    for(int j = low; j < high; j++){
        if(arr[j]<pivot){
            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i+1];
    arr[i+1]=arr[high];
    arr[high]=temp;

    return i+1;
}

void quicksort(int arr, int n){

}

int main(){
    int arr[10], n;
    printf("Enter the size of the Array: ");
    scanf("%d", &n);
    printf("\nEnter the element in the array: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Sorted Elements: ");
    quicksort(arr, n);
    return 0;
}