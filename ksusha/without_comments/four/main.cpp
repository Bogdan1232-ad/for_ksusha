#include <iostream>
#include <iomanip>

const int SIZE = 5;
const int ROWS = 3;

void createMatrix(const int firstArray[], const int secondArray[], int matrix[][SIZE], int size) {
    for (int i = 0; i < size; i++) {
        matrix[0][i] = firstArray[i] + secondArray[i];
        matrix[1][i] = firstArray[i] - secondArray[i];
        matrix[2][i] = firstArray[i] * secondArray[i];
    }
}

void printArray(const int array[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << std::setw(4) << array[i];
    }
    std::cout << '\n';
}

void printArray(const int matrix[][SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << std::setw(4) << matrix[i][j];
        }
        std::cout << '\n';
    }
}

int main() {
    int firstArray[SIZE] = {0, 1, 2, 3, 4};
    int secondArray[SIZE] = {5, 6, 0, 7, 1};

    int matrix[ROWS][SIZE];

    createMatrix(firstArray, secondArray, matrix, SIZE);

    std::cout << "Pervyi massiv:\n";
    printArray(firstArray, SIZE);

    std::cout << "\nVtoroi massiv:\n";
    printArray(secondArray, SIZE);

    std::cout << "\nDvumernyi massiv:\n";
    printArray(matrix, ROWS, SIZE);

    return 0;
}
