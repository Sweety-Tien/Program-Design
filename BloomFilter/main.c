#include <stdio.h>
#include <math.h>

// Define the size of the filter in bits
#define M 10000

// Define the number of records stored in the filter
#define U 1000

// Define the number of hash functions used
#define H 10

// Define the range of values of h to test
#define MIN_H 1
#define MAX_H 30

// Function that computes the probability of a false positive for a given value of h
double compute_probability(int h) {
  return pow(1 - pow(1 - 1.0 / M, U * h), h);
}

int main() {
  // Loop over the range of values of h
  for (int h = MIN_H; h <= MAX_H; h++) {
    // Compute the probability of a false positive for the current value of h
    double p = compute_probability(h);

    // Print the value of h and the corresponding probability of a false positive
    //printf("h = %-2d, P(h) = %f\n", h, p);
    printf("%f\n", p);

  }

  return 0;
}
