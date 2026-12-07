#include <stdio.h>
#include <stdbool.h>

void swap(int *a, int *b){

    int temp;

    temp = *a;

    *a = *b;

    *b = temp;

}

void bubble_sort(int *arr, int n){

    int temp;
    bool swapped;

    for(int i=0;i<n-1;i++){

        swapped = false;
        for(int j=0;j<n-1-i;j++){

            if(arr[j]>arr[j+1]){

                swap(&arr[j], &arr[j+1]);

                swapped = true;

            }

        }

        if(swapped == false){
            break;
        }



    }

}

void print_array(int *arr, int n){

    for(int i = 0; i<n ; i++){
        printf("%d ", arr[i]);
    }
printf("\n");
}

int lin_search(int *arr, int n, int x){

    int index;

    for(int i = 0; i<n ; i++){

        if(arr[i] == x){

            return i;
            break;
        }

    }
    printf("Error: not found");
    return -1;

}

int bin_search(int *arr, int n, int val){

    int left=0, right=n-1;

    while(left <= right){

        int mid = left + (right - left) / 2;

        if (arr[mid] == val){
            return mid;
        }
        if (arr[mid] < val){

            left = mid + 1;

        }
        else{
            right= mid -1;
        }




    }
    return -1;

}



int main(){

    int n = 6;

    int arr[] = {1,6,3,10,2,12};

    bubble_sort(arr, n);

    print_array(arr, n);

    printf("Bin search: %d \n", bin_search(arr, n, 10));

    printf("Lin search: %d\n", lin_search(arr,n,10));




    return 0;
}