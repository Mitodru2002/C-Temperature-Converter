#include <stdio.h>

void celsius_to_fahrenheit() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    printf("%.2f °C = %.2f °F\n", c, (c * 9 / 5) + 32);
}

void fahrenheit_to_celsius() {
    float f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    printf("%.2f °F = %.2f °C\n", f, (f - 32) * 5 / 9);
}

void celsius_to_kelvin() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    printf("%.2f °C = %.2f K\n", c, c + 273.15);
}

int main() {
    int choice;
    do {
        printf("\nTemperature Converter Menu:\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Celsius to Kelvin\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: celsius_to_fahrenheit(); break;
            case 2: fahrenheit_to_celsius(); break;
            case 3: celsius_to_kelvin(); break;
            case 4: printf("Exiting the program.\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
    } while(choice != 4);

    return 0;
}
