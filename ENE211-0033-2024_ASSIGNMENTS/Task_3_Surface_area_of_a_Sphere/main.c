#include <stdio.h>

int main() {
    float r, surface_area;
    float pi = 3.142;

    printf("Enter the radius of the sphere: ");
    scanf("%f", &r);

    surface_area = 4 * pi * r * r;

    printf("Surface area of the sphere: %.2f\n", surface_area);

    return 0;
}
