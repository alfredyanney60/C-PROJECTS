#include <iostream>

// Namespace for temperature conversions
namespace Temperature {
    double celsiusToFahrenheit(double celsius) {
        return (celsius * 9.0 / 5.0) + 32.0;
    }

    double fahrenheitToCelsius(double fahrenheit) {
        return (fahrenheit - 32.0) * 5.0 / 9.0;
    }

    double celsiusToKelvin(double celsius) {
        return celsius + 273.15;
    }
}

int main() {
    double celsius = 25.0;
    double fahrenheit = Temperature::celsiusToFahrenheit(celsius);
    double kelvin = Temperature::celsiusToKelvin(celsius);

    std::cout << "Temperature in Celsius: " << celsius << " °C" << std::endl;
    std::cout << "Temperature in Fahrenheit: " << fahrenheit << " °F" << std::endl;
    std::cout << "Temperature in Kelvin: " << kelvin << " K" << std::endl;

    // Convert back from Fahrenheit to Celsius
    std::cout << "Back to Celsius: "
              << Temperature::fahrenheitToCelsius(fahrenheit)
              << " °C" << std::endl;

    return 0;
}
