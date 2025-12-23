#include <stdio.h>

int main() {

    int table[8][8];
    int num = 0;

    for( int i=0 ; i<8 ; i++ ){
        for( int j =0 ; j<8 ; j++ ){
            scanf("%d", &table[i][j] );

        }
    }

    for( int i=0 ; i<64 ; i++ ){
        scanf("%d", &num);

        for( int i=0 ; i<8 ; i++ ){
            for( int j =0 ; j<8 ; j++ ){
                if( table[i][j] == num ){
                    table[i][j] = 0;
                }
            }
        }

    }

    int count = 0;

    for( int i=0 ; i<8 ; i++ ){
        for( int j =0 ; j<7 ; j++ ){

            if( table[i][j] == table[i][j+1] ){
                if( j == 6 ) count++;
            }else{
                break;
            }
        }
    }

    for( int i=0 ; i<8 ; i++ ){
        for( int j =0 ; j<7 ; j++ ){

            if( table[j][i] == table[j+1][i] ){
                if( j == 6 ) count++;
            }else{
                break;
            }
        }
    }

    for(int i=0; i<7 ; i++){
        if(table[i][i] == table[i+1][i+1]){
            if(i == 6){
                count++;
            }
        }else{
            break;
        }
    }

    for(int i=0; i<7 ; i++){
        if(table[7-i][i] == table[7-i-1][i+1]){
            if(i == 6){
                count++;
            }
        }else{
            break;
        }
    }

    printf("%d", count);

    return 0;
}
