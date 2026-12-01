#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    // Array size of 10
    const int SIZE = 10;
    int numbers[SIZE];

    // Seed the random number generator
    srand(time(0));

    // Populate the array with random values
    for (int i = 0; i < SIZE; i++) {
        // Random-value between 1 through 100 inclusive
        numbers[i] = rand() % 100 + 1;
    }

    // Display the original array
    std::cout << "Original array: ";
    for (int i = 0; i < SIZE; i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    // Reverse the array by swapping opposite elements
    for (int i = 0; i < SIZE / 2; i++) {
        int temp = numbers[i];
        numbers[i] = numbers[SIZE - 1 - i];
        numbers[SIZE - 1 - i] = temp;
    }

    // Display the reversed array
    std::cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}