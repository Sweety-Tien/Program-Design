#include <stdio.h>
void fraction_adder(int a_numerator, int a_denominator, int b_numerator,
              int b_denominator, int *c_numerator_ptr, int *c_denominator_ptr);

int main() {
  int a_numerator, a_denominator, b_numerator, b_denominator;

  scanf("%d%d%d%d", &a_numerator, &a_denominator, &b_numerator, &b_denominator);

  int c_numerator, c_denominator;

  fraction_adder(a_numerator, a_denominator, b_numerator, b_denominator, &c_numerator,
           &c_denominator);

  printf("%d/%d\n", c_numerator, c_denominator);
}

void fraction_adder(int a_numerator, int a_denominator, int b_numerator, int b_denominator, int *c_numerator_ptr, int *c_denominator_ptr){


    int up = 0;
    up = a_numerator * b_denominator + b_numerator * a_denominator;

    int down = 0;
    down = a_denominator * b_denominator;

    int max;

    for (int i = 1; up >= i && down >= i; i++)
    {
        if (up % i == 0 && down % i == 0)
        {
            max = i;
        }
    }

    *c_numerator_ptr = up/max;
    *c_denominator_ptr = down/max;

}