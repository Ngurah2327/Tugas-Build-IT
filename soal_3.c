#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int A;
    scanf("%d", &A);
    int B;
    scanf("%d", &B);
    int C = 0;
       for(int i = A; i <= B; i++){
           C=C+i;
       }
    printf ("%d", C);
    return 0;
}
