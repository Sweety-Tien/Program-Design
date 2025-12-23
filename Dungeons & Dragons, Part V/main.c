#include <stdio.h>

int main() {

    int d1 = 0, d2 = 0;
    int p1 = 0, p2 = 0, p3 = 0, p4 = 0, p5 = 0, p6 = 0;

    for( int i=0 ; i<75 ; i++ ){

        scanf("%d %d", &d1, &d2);

        if( d2 % 2 == 1 ){

            switch (d1) {
                case 1:
                    if( p1 == 9 ){
                        p1 = 0;
                    }else{
                        p1++;
                    }
                    break;

                case 2:
                    if( p2 == 9 ){
                        p2 = 0;
                    }else{
                        p2++;
                    }
                    break;

                case 3:
                    if( p3 == 9 ){
                        p3 = 0;
                    }else{
                        p3++;
                    }
                    break;

                case 4:
                    if( p4 == 9 ){
                        p4 = 0;
                    }else{
                        p4++;
                    }
                    break;

                case 5:
                    if( p5 == 9 ){
                        p5 = 0;
                    }else{
                        p5++;
                    }
                    break;

                case 6:
                    if( p6 == 9 ){
                        p6 = 0;
                    }else{
                        p6++;
                    }
                    break;

                default:
                    break;
            }

        }else{

            switch (d1) {
                case 1:
                    if( p1 == 0 ){
                        p1 = 9;
                    }else{
                        p1--;
                    }
                    break;

                case 2:
                    if( p2 == 0 ){
                        p2 = 9;
                    }else{
                        p2--;
                    }
                    break;

                case 3:
                    if( p3 == 0 ){
                        p3 = 9;
                    }else{
                        p3--;
                    }
                    break;

                case 4:
                    if( p4 == 0 ){
                        p4 = 9;
                    }else{
                        p4--;
                    }
                    break;

                case 5:
                    if( p5 == 0 ){
                        p5 = 9;
                    }else{
                        p5--;
                    }
                    break;

                case 6:
                    if( p6 == 0 ){
                        p6 = 9;
                    }else{
                        p6--;
                    }
                    break;

                default:
                    break;
            }

        }


    }

    printf("%d %d %d %d %d %d", p1, p2, p3, p4, p5, p6);

    return 0;
}
