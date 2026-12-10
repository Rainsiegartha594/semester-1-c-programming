//A very basic program that converts temperature from one unit to another
#include <stdio.h>

int main() {
    int choice;
    float temp, result;

    printf("Temperature Conversion Menu\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter temperature: ");
    scanf("%f", &temp);

    switch (choice) {
        case 1:
            result = (temp * 9 / 5) + 32;
            printf("Result = %.2f Fahrenheit", result);
            break;

        case 2:
            result = (temp - 32) * 5 / 9;
            printf("Result = %.2f Celsius", result);
            break;

        case 3:
            result = temp + 273.15;
            printf("Result = %.2f Kelvin", result);
            break;

        case 4:
            result = temp - 273.15;
            printf("Result = %.2f Celsius", result);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}



