#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECTANGLE_PERIMETER(l, b) (2 * ((l) + (b)))

int main()
{
    float radius, length, breadth;
    float area, perimeter;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);

    area = CIRCLE_AREA(radius);
    perimeter = RECTANGLE_PERIMETER(length, breadth);

    printf("\nArea of circle = %.2f", area);
    printf("\nPerimeter of rectangle = %.2f", perimeter);

    return 0;
}