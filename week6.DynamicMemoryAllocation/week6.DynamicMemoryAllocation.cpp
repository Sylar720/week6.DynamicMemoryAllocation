#include <iostream>

// Function to resize the array
int* resizeArray(int* array, int oldSize, int newSize) {
    // Allocate a new array with the new size
    int* newArray = new int[newSize];

    // Copy the existing values to the new array
    for (int i = 0; i < oldSize && i < newSize; ++i) {
        newArray[i] = array[i];
    }

    // Deallocate the old array
    delete[] array;

    return newArray;
}

int main() {
    // Initial size of the array
    int size = 5;

    // Dynamically allocate an array of integers
    int* array = new int[size];

    // Fill the array with values
    for (int i = 0; i < size; ++i) {
        array[i] = i + 1; // Fill with values 1, 2, 3, ...
    }

    // Print the initial array
    std::cout << "Initial array: ";
    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    // Resize the array
    int newSize = 8;
    array = resizeArray(array, size, newSize);

    // Fill the new elements with values
    for (int i = 0; i < newSize; ++i) {
        array[i] = (i + 1) * 10; // Fill new elements with 10, 20, 30, ...
    }


    // Print the resized array
    std::cout << "Resized array: ";
    for (int i = 0; i < newSize; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    // Deallocate the array
    delete[] array;

    return 0;
}