#include <stdio.h>
#include <string.h>

int test( int n1, int n2, char p1, char p2, char sb){

    if( strcmp(sb,"s") ){
        if( strcmp( p1 , "r") ){

            if( strcmp(p2, "s") ) return n2;
            if( strcmp(p2, "r") ) return n1;
            if( strcmp(p2, "p") ) return n1;

        }else if( strcmp( p1 , "p") ){

            if( strcmp(p2, "r") ) return n2;
            if( strcmp(p2, "s") ) return n1;
            if( strcmp(p2, "p") ) return n1;

        }else{

            if( strcmp(p2, "p") ) return n2;
            if( strcmp(p2, "s") ) return n1;
            if( strcmp(p2, "r") ) return n1;
        }

    }else{

        if( strcmp( p1 , "r") ){

            if( strcmp(p2, "s") ) return n1;
            if( strcmp(p2, "r") ) return n2;
            if( strcmp(p2, "p") ) return n2;

        }else if( strcmp( p1 , "p") ){

            if( strcmp(p2, "r") ) return n1;
            if( strcmp(p2, "s") ) return n2;
            if( strcmp(p2, "p") ) return n2;

        }else{

            if( strcmp(p2, "p") ) return n1;
            if( strcmp(p2, "s") ) return n2;
            if( strcmp(p2, "r") ) return n2;
        }
    }

}

int main() {

    int playNum = 0;

    scanf("%d", &playNum);

    char contest[1024]  = {'\0'};
    char compare[12] = {'\0'};
    char save[2][512] = {'\0'};
    int j = 0;

    scanf("%s", contest);
    scanf("%s", compare);

    for(int i=0 ; i <512 ; i++){
        save[0][i] = (char) (i+1);
    }

    int i = 0;
    for( int c = playNum ; c != 1 ; c = c / 2 ){
        for( int k = 0 ; k < c/2 ; k++ ){
            int result;
            result = test(k, k+1, contest[k], contest[k+1], compare[j++]);
        }
    }

    /*
    printf("%d\n", playNum);
    for( int j=0 ; j<playNum ; j++){
        printf("%c", contest[j]);
    }
    printf("\n");
    for( int k=0 ; k<12 ; k++){
        printf("%c", compare[k]);
    }
     */


    return 0;
}
