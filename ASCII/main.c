#include <stdio.h>

int main() {

    for(int i=33 ; i<127 ; i++ ){
        printf("%4d:%c\t", i, i);
        if( i % 8 == 0 ) printf("\n");
    }

    return 0;
}
