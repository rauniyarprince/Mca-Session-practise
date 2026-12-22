#include <stdio.h>

int main(void) {
    float f;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);

    float celsius = (f - 32) * 5.0f / 9.0f;
    printf("Celsius: %.2f\n", celsius);

    float c;
    printf("Enter Celsius: ");
    scanf("%f", &c);

    float fahrenheit = c * 9.0f / 5.0f + 32;
    printf("Fahrenheit: %.2f\n", fahrenheit);

    return 0;
}