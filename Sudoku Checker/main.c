#include <stdio.h>
#define NUM 9

void check_sudoku(int (*grid_p)[NUM]);

int main(void){
    int grid[NUM][NUM]; // sudoku puzzle
    for(int i = 0; i < NUM; ++i){
        for(int j = 0; j < NUM; ++j){
            scanf("%d", &grid[i][j]);
        }
    }
    check_sudoku(grid);
    return 0;
}

void check_sudoku(int (*grid_p)[NUM]){

    for(int i=0 ; i<9 ; i++ ){
        for(int j=0 ; j<9 ; j++){
            for(int k=j+1 ; k<9 ; k++){
                if( grid_p[i][j] == grid_p[i][k]){
                        //printf("(%d,%d)\n", i, j);
                        //printf("(%d,%d)\n", i, k);
                }
            }
        }
    }

    for(int i=0 ; i<9 ; i++ ){
        for(int j=0 ; j<9 ; j++){
            for(int k=1 ; k<=8 ; k++){
                if( grid_p[j%3+3*(i%3)][j/3+3*(i/3)] == grid_p[k%3+i%3][k/3+j%3]){
                    printf("(%d,%d)\n", j%3+3*(i%3), j/3+3*(i/3));
                    printf("(%d,%d)\n", k%3+i%3, k/3+j%3);
                }
            }
        }
    }

    for(int i=0 ; i<9 ; i++ ){
        for(int j=0 ; j<9 ; j++){
            for(int k=j+1 ; k<9 ; k++){
                if( grid_p[j][i] == grid_p[k][i]){
                    //printf("(%d,%d)\n", j, i);
                    //printf("(%d,%d)\n", k, i);
                }
            }
        }
    }

}