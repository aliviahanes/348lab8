#include <stdio.h>
#include <ctype.h>

/*
------------------------------------------------------------
Program: Temperature Conversion
------------------------------------------------------------
Brief Description:
    This program converts temperatures between Fahrenheit, Celsius,
    and Kelvin scales. It also categorizes the converted temperature 
    into a descriptive range and provides a weather advisory.

Inputs:
    - A temperature value.
    - Original temperature scale (C, F, or K).
    - Target temperature scale (C, F, or K).

Outputs:
    - Converted temperature.
    - Category and advisory message based on the converted Celsius value.

Categories:
    - Freezing: Below 0°C → "Wear a heavy coat!"
    - Cold: 0–10°C → "Wear a jacket."
    - Comfortable: 10–25°C → "Enjoy your day!"
    - Hot: 25–35°C → "Drink lots of water!"
    - Extreme Heat: Above 35°C → "Stay indoors!"
------------------------------------------------------------
*/

// Convert any scale to Celsius
double toCelsius(double temp, char scale) {
    switch (toupper(scale)) {
        case 'C': return temp;
        case 'F': return (temp - 32) * 5.0 / 9.0;
        case 'K': return temp - 273.15;
        default: return -9999; // invalid
    }
}

// Convert from Celsius to target scale
double fromCelsius(double tempC, char target) {
    switch (toupper(target)) {
        case 'C': return tempC;
        case 'F': return tempC * 9.0 / 5.0 + 32;
        case 'K': return tempC + 273.15;
        default: return -9999;
    }
}

int main() {
    double tempInput, tempConverted;
    char fromScale, toScale;

    printf("Enter the temperature value: ");
    if (scanf("%lf", &tempInput) != 1) {
        printf("Invalid input. Please enter a numeric temperature.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &fromScale);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &toScale);

    // Validate scale inputs
    if (!(toupper(fromScale) == 'C' || toupper(fromScale) == 'F' || toupper(fromScale) == 'K') ||
        !(toupper(toScale) == 'C' || toupper(toScale) == 'F' || toupper(toScale) == 'K')) {
        printf("Invalid scale entered. Please use only C, F, or K.\n");
        return 1;
    }

    // Convert to Celsius first
    double tempC = toCelsius(tempInput, fromScale);
    if (tempC == -9999) {
        printf("Invalid conversion.\n");
        return 1;
    }

    // Convert from Celsius to target scale
    tempConverted = fromCelsius(tempC, toScale);
    if (tempConverted == -9999) {
        printf("Invalid target scale.\n");
        return 1;
    }

    printf("Converted temperature: %.2f %c\n", tempConverted, toupper(toScale));

    // Categorize based on Celsius value
    double compareTempC = fromCelsius(toCelsius(tempConverted, toScale), 'C');

    printf("Temperature category: ");
    if (compareTempC < 0)
        printf("Freezing\nWeather advisory: Wear a heavy coat!\n");
    else if (compareTempC < 10)
        printf("Cold\nWeather advisory: Wear a jacket.\n");
    else if (compareTempC < 25)
        printf("Comfortable\nWeather advisory: Enjoy your day!\n");
    else if (compareTempC < 35)
        printf("Hot\nWeather advisory: Drink lots of water!\n");
    else
        printf("Extreme Heat\nWeather advisory: Stay indoors!\n");

    return 0;
}
