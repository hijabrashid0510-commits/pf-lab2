// field_area.cpp - Converts field dimensions to square metres and kanals
#include <iostream>
#include <iomanip>

int main()
 {
    double length{};
    double width{};
    constexpr double kSqMetersPerKanal = 505.857;

    std::cout << "Enter length of the field in metres: ";
    std::cin >> length;
    std::cout << "Enter width of the field in metres: ";
    std::cin >> width;

    double areaSqMeters = length * width;
    double areaKanals = areaSqMeters / kSqMetersPerKanal;

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "\n--- Field Area Results ---\n";
    std::cout << "Area in square metres: " << areaSqMeters << " m²\n";
    std::cout << "Area in kanals: " << areaKanals << " kanals\n";
    system("pause");
    return 0;
}