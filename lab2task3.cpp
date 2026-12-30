// time_converter Breaks down seconds into hours, minutes, and seconds
#include <iostream>

int main() {
    long long totalSeconds{};

    std::cout << "Enter total number of seconds: ";
    std::cin >> totalSeconds;

    long long hours = totalSeconds / 3600;
    long long remainder = totalSeconds % 3600;
    long long minutes = remainder / 60;
    long long seconds = remainder % 60;

    std::cout << "\n--- Time Breakdown ---\n";
    std::cout << totalSeconds << " seconds is equal to:\n"
              << hours << " hour(s), "
              << minutes << " minute(s), and "
              << seconds << " second(s).\n";
    system("pause");
    return 0;
}