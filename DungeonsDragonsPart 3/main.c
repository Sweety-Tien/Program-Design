#include <stdio.h>

# define NUMBER_1 0x38E38E38E38E3800LLU
# define NUMBER_2 0x2AAAAAAAAAAAAAAALLU
# define NUMBER_3 0x1C71C71C71C71C71LLU
# define x 0x7CE66C50E2840000LLU

int main() {

    int d1, d2, d3;
    unsigned long long int a, b, c, s1 = 0, s2 = 0, s3 = 0, n1, n2, n3, ans;

    n1 = NUMBER_1 % x;
    n2 = NUMBER_2 % x;
    n3 = NUMBER_3 % x;

    scanf("%d %d %d", &d1, &d2, &d3);

    s1 = d1 * n1 % x;
    s2 = d2 * n2 % x;
    s3 = d3 * n3 % x;

    a = s1 % x;
    b = s2 % x;
    c = s3 % x;

    ans = ( a + b + c ) % x;


    printf("%llu", ans);

    return 0;
}
