#include <stdio.h>

#define PI 3.1415f

float area(float r);

int main(void) {
    float r;
    printf("Digite o raio: ");
    scanf("%f", &r);
    printf("Area = %.2f\n", area(r));
    return 0;
}

float area(float r) {
    return 4.0f * PI * r * r;
}
