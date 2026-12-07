#include <stdio.h>
#include <limits.h>
int sum(int *arr, int n){

    int sum = 0;

    for(int i=0;i<n;i++){

        sum += arr[i];

    }
    return sum;
}

int min(int *arr, int n){

    int min = INT_MAX;

    for(int i = 0; i<n ; i++){
        if(arr[i]<min){
            min = arr[i];
        }
    }
    return min;

}
int max(int *arr, int n){

    int max = INT_MIN;

    for(int i = 0; i<n ; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    return max;

}
int get_index(int *arr, int n, int x){

    int index;

    for(int i = 0; i<n ; i++){

        if(arr[i] == x){

            return i;
            break;
        }

    }
    printf("Error: not found");
    return 1;

}

int count_even(int *arr, int n){

    int count = 0;

    for(int i = 0; i<n ; i++){

        if(arr[i]%2 == 0){
            count += 1;
        }

    }
    return count;
}


int main(){

    int n;
    int x;

    printf("Podaj n: \n");
    scanf("%d", &n);
    
    if(n>100 || n<0){

        printf("Error: incorrect value");
        return 1;}

    int arr[n];
    for(int i = 0;i<n;i++){

        printf("Podaj liczbe: \n");
        scanf("%d", &x);
        arr[i] = x;
    }

    for(int i = 0; i<n ; i++){

        printf("%d: %d\n", i, arr[i]);

    }

    printf("Sum: %d\n", sum(arr, n));
    printf("Min: %d\n", min(arr, n));
    printf("Max: %d\n", max(arr, n));
    printf("Index of 4: %d\n", get_index(arr, n, 4));
    printf("Count: %d", count_even(arr, n));




    return 0;
}