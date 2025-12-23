#include <stdio.h>

int main() {

    unsigned long long int n = 0;
    int d1 = 0, d2 = 0, d3 = 0, d4 = 0;
    int num[32];
    int x = 0;
    int temp[32];

    // Initialize
    for( int i=0 ; i<32 ; i++ ){
        num[i] = 0;
        temp[i] = 0;
    }

    scanf("%llu", &n);
    scanf("%d %d %d %d", &d1, &d2, &d3, &d4);

    int count = 0, sum = 0;
    sum = d1 + d2 + d3 + d4;

    int s1,s2,s3,s4;

    s1 = 31 - 8*(d1-1);
    s2 = 31 - 8*(d2-1);
    s3 = 31 - 8*(d3-1);
    s4 = 31 - 8*(d4-1);

    int ss1, ss2, ss3;

    ss1 = 31 - 8*(d1-1);
    ss2 = 31 - 8*(d2-1);
    ss3 = 31 - 8*(d3-1);

    int c1, c2, c3;
    c1 = 31 - 8*(d1-1);
    c2 = 31 - 8*(d2-1);
    c3 = 31 - 8*(d3-1);

    do{
        num[x] = n % 2;
        x = x + 1;
        n = n / 2;
    }while( n != 0 );

    //--------------------------------------------------

    for(int i=c1 ; i>=c1-7 ; i-- ){
        temp[count++] = num[s1--] ^ num[s2--];
    }

    for(int i=c2 ; i>=c2-7 ; i-- ){
        temp[count++] = ( num[ss2--] & num[s3--] );
    }

    for(int i=c3 ; i>=c3-7 ; i-- ){
        temp[count++] = ( num[ss3--] | num[ss1--]);
    }

    for(int i=s4 ; i>=s4-7 ; i-- ){
        if ( num[i] == 0 ) temp[count++] =1;
        if ( num[i] == 1 ) temp[count++] =0;
    }

    int t;

    while(sum)
    {
        t = temp[32 - 1];
        for(int i = 32 - 1; i > 0; i--)
            temp[i] = temp[i - 1];
        temp[0] = t;
        sum--;
    }

    int ans[16];

    for( int i=0 ; i<=15 ; i++ ){
        ans[i] = temp[i] ^ temp[i+16];
    }

    int s;

    s = (ans[0]*8 + ans[1]*4 + ans[2]*2 + ans[3]) * 16*16*16;
    s = s + (ans[4]*8 + ans[5]*4 + ans[6]*2 + ans[7]) * 16*16;
    s = s + (ans[8]*8 + ans[9]*4 + ans[10]*2 + ans[11]) * 16;
    s = s + (ans[12]*8 + ans[13]*4 + ans[14]*2 + ans[15]) * 1;

    printf("%d", s);

    return 0;
}