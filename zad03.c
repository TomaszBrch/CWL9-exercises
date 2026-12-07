#include <stdio.h>

void print_matrix(int r, int c, int m[c][r]){

    for(int i = 0; i< c ; i++){
        for(int j = 0; j<r; j++ ){

            printf("%d ", m[i][j]);

        }
        printf("\n");
    }
}

void col_sums(int r, int c, int m[c][r]){

    int sums[r];

    for(int i = 0; i<r; i++){
        sums[i] = 0;
    }

    for(int i = 0; i<r;i++){

        for(int j = 0; j<c; j++){
            sums[i] = sums[i] + m[j][i];

        }




    }    
    for(int i = 0; i<r ; i++){

        printf("%d ", sums[i]);

    }
    printf("\n");



}

int max_element(int r, int c, int m[c][r]){

    
}

void row_sums(int r, int c, int m[c][r]){

    int sums[r];

    for(int i = 0; i<r; i++){
        sums[i] = 0;
    }

    for(int i = 0; i<r;i++){

        for(int j = 0; j<c; j++){
            sums[i] = sums[i] + m[i][j];

        }




    }    
    for(int i = 0; i<r ; i++){

        printf("%d ", sums[i]);

    }
    printf("\n");



}


int main(){
    int matrix[3][3] = {{1,2,3},
                        {4,5,6}, 
                        {7,8,9}};

    print_matrix(3, 3, matrix);

    int sums[3];

    printf("Row sums: \n");
   row_sums(3,3,matrix);
    printf("Col sums: \n");
   col_sums(3,3,matrix);


    return 0;
}