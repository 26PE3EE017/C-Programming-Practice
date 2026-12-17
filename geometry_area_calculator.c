#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

int main() {
    int choice;
    double r, l, w, b, h, area;

    printf("Select Shape:\n1. Circle\n2. Rectangle\n3. Triangle\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter radius: ");
            scanf("%lf", &r);
            area = PI * r * r;
            printf("Area of Circle = %.2lf\n", area);
            break;
        case 2:
            printf("Enter length and width: ");
            scanf("%lf %lf", &l, &w);
            area = l * w;
            printf("Area of Rectangle = %.2lf\n", area);
            break;
        case 3:
            printf("Enter base and height: ");
            scanf("%lf %lf", &b, &h);
            area = 0.5 * b * h;
            printf("Area of Triangle = %.2lf\n", area);
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
