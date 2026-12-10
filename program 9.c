#include <stdio.h>
#include <math.h>
int main() {
    float u = 5.0f, a = 2.0f, t = 3.0f; 
    float b = 16.0f, c = 4.0f;      
    float p = 3.0f;             

    // (i) V = u + at
    float V = u + (a * t);

    // (ii) S = ut + (1/2)at^2  (Using 0.5f to prevent integer division)
    float S = (u * t) + (0.5f * a * t * t);

    // (iii) T = 2a + sqrt(b) + 9c
    float T = (2.0f * a) + sqrt(b) + (9.0f * c);

    // (iv) H = sqrt(b^2 + p^2)
    float H = sqrt((b * b) + (p * p));

    printf("--- Equation Evaluations ---\n");
    printf("(i)   V = u + at           -> Result: %.2f\n", V);
    printf("(ii)  S = ut + 1/2*at^2    -> Result: %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c  -> Result: %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)  -> Result: %.2f\n", H);
    return 0;
}
