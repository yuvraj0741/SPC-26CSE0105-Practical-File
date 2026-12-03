#include <stdio.h>

// Object-like macro defining a constant
#define PI 3.14159
// Function-like macro to compute square of a number
#define SQUARE(x) ((x) * (x))

int main(void) {
    float radius, area, circumference;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // Using macros in calculations
    area = PI * SQUARE(radius);
    circumference = 2 * PI * radius;

    /*
     * The line below is commented out, so the compiler ignores it:
     * printf("This commented line will not be printed.\n");
     */

    printf("Area of circle          = %.2f\n", area);
    printf("Circumference of circle = %.2f\n", circumference);

    return 0;
}
