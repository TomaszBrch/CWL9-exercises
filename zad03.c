#include <stdio.h>
#include <limits.h>
void print_array(int n, int *arr){

    for(int i = 0 ;i<n;i++){
        printf("%d ", arr[i]);
    }

}
void print_matrix(int r, int c, int m[r][c]){

    for(int i = 0; i< r ; i++){
        for(int j = 0; j<c; j++ ){

            printf("%d ", m[i][j]);

        }
        printf("\n");
    }
}
void col_sums(int r, int c, int m[r][c]){

    int sums[c];

    for(int i = 0; i<c; i++){
        sums[i] = 0;
    }

    for(int i = 0; i<c; i++){
        for(int j = 0; j<r; j++){
            sums[i] += m[j][i];
        }

    }

    print_array(c, sums);
}

void row_sums(int r, int c, int m[r][c]){

    int sums[r];
    for(int i = 0; i<r; i++){
        sums[i] = 0;
    }

    for(int i = 0; i<r; i++){
        for(int j = 0; j<c; j++){
            sums[i] += m[i][j];
        }

    }

    print_array(r, sums);
}

void transpose(int r, int c, int m[r][c]){

    for(int i = 0; i<c ; i++){
        for(int j = 0; j<r; j++){
            printf("%d ", m[j][i]);

        }
        printf("\n");
    }

}

int max_element(int r, int c, int m[r][c]){

    int max = INT_MIN;

    for(int i = 0; i<r;i++){
        for(int j =0;j<c;j++){
            if(m[i][j]>max){
                max = m[i][j];
            }
        }
    }

    return max;

}



int main(){
    int matrix[2][3] = {{1,2,3},
                        {4,5,6}};

    print_matrix(2, 3, matrix);


    printf("Col sums: \n");
    col_sums(2, 3, matrix);
    printf("\n");
    printf("Row sums: \n");
    row_sums(2,3,matrix);
    printf("\n");
    printf("Transpose: \n");
    transpose(2,3, matrix);
    printf("Max %d", max_element(2,3,matrix));
    return 0;
}