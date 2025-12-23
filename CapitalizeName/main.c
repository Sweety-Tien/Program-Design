#include <stdio.h>

int main() {

    int num;
    int i = 0;
    int test = 0;
    int flag = 0;

    scanf("%d\n", &num);

    char names[100];
    char temp;

    for( int j=0 ; j<num ; j++ ){

        do{
            scanf("%c",&temp);

            if(temp != ',' && temp != '.' && temp != ';'){

                if( i == 0 ){

                    if( temp >= 'a' && temp <= 'z' ){
                        names[0] = temp - 32;
                        printf("%c", names[0]);
                    }else{
                        names[0] = temp;
                        printf("%c", names[0]);
                    }

                }else if( flag == 1 ){

                    if( temp >= 'a' && temp <= 'z' ){
                        names[i] = temp - 32;
                        printf("%c", names[i]);

                    }else{
                        names[i] = temp;
                        printf("%c", names[i]);
                    }

                    flag = 0;

                }else if( temp == ' ' ){
                    names[i] = temp;
                    flag = 1;
                    printf("%c", names[i]);

                }else if( temp >= 'A' && temp <= 'Z'){
                    names[i] = temp + 32;
                    printf("%c", names[i]);

                }else{
                    names[i] = temp;
                    test++;
                    printf("%c", names[i]);

                }
            }

        }while( temp != ',' && temp != '.' && temp != ';' && ++i );

        if( test != 0 ){
            i = 0;
            flag = 0;
        }

        printf("\n");
    }

    return 0;
}