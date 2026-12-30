
#include <climits> 

int main() {
    int maxVal = INT_MAX;

    std::cout << "The maximum value of a standard signed int (INT_MAX): " << maxVal << "\n";
    int overflowVal = maxVal + 1;
    std::cout << "After adding 1 (INT_MAX + 1): " << overflowVal << "\n";
    std::cout << "The minimum value of a standard signed int (INT_MIN): " << INT_MIN << "\n";
    system("pause");
    return 0;
}