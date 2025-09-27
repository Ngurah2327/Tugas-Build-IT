#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    float J;
    float T;
    float V;

    
    scanf("%f", &J);
    scanf("%f", &T);

    V = J/T;
    printf("%.3f", V);

    return 0;
}
