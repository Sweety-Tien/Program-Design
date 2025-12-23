#include <stdio.h>
#include <stdlib.h>

int main() {

    int num = 0, n = 0, low = 0, high = 0;
    scanf("%d", &num);

    int score[num];

    for(int i=0 ; i< num ; i++ ){
        scanf("%d", &score[i]);
        getchar();
    }

    scanf("%d", &n);

    int c1 = 0, c2 = 0, c3 = 0;

    for(int j=0 ; j < n ; j++){
        scanf("%d %d", &low, &high);

        for( int i=0 ; i<num ; i++){
            if( score[i] < low ){
                c1++;
            }else if( score[i] < high ){
                c2++;
            }else{
                c3++;
            }
        }
        printf("%d %d %d\n", c1, c2, c3);
        c1 = 0;
        c2 = 0;
        c3 = 0;
    }

    return 0;
}
