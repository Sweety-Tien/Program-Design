#include <stdio.h>

typedef unsigned long long uint64_t;

void fib_fast_doubling(unsigned k, uint64_t *f2k, uint64_t *f2k1);

int main()
{
    unsigned k;
    scanf("%u", &k);

    uint64_t f2k, f2k1;
    fib_fast_doubling(k / 2, &f2k, &f2k1);

    printf("%llu", (k & 0x1) ? f2k1 : f2k);

    return 0;
}

void fib_fast_doubling(unsigned k, uint64_t *f2k, uint64_t *f2k1)
{
    if (k == 0) {
        *f2k = 0;
        *f2k1 = 1;
    } else if (k == 1) {
        *f2k = 1;
        *f2k1 = 2;
    } else if (k % 2 == 0) {
        uint64_t tmp_f2k, tmp_f2k1;
        fib_fast_doubling(k / 2, &tmp_f2k, &tmp_f2k1);
        *f2k = tmp_f2k * (2 * tmp_f2k1 - tmp_f2k);
        *f2k1 = tmp_f2k * tmp_f2k + tmp_f2k1 * tmp_f2k1;
    } else {
        /* printf("k : %d\n", k); */
        uint64_t tmp_f2k, tmp_f2k1, t;
        fib_fast_doubling(k / 2, &t, &tmp_f2k1);
        /* printf("tmp_f2k1 from k/2 : %d\n", tmp_f2k1); */
        fib_fast_doubling((k + 1) / 2, &tmp_f2k, &t);
        /* printf("tmp_f2k from k+1/2 : %d\n", tmp_f2k); */
        *f2k = tmp_f2k1 * (2 * tmp_f2k - tmp_f2k1);
        *f2k1 = tmp_f2k1 * tmp_f2k1 + tmp_f2k * tmp_f2k;
    }
}