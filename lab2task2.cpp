//Converts Celsius to Fahrenheit and Kelvin
#include <iostream>
#include <iomanip>

int main() {
    double celsius{};

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Conversion formulas
    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    double kelvin = celsius + 273.15;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n--- Temperature Conversions ---\n";
    std::cout << celsius << " °C = " << fahrenheit << " °F\n";
    std::cout << celsius << " °C = " << kelvin << " K\n";
  system ("pause");
    return 0;
}