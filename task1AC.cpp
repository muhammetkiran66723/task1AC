#include <array>
#include <iostream>
#include <iomanip>

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(std::array < std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    for (int i = 0; i < nrrows; ++i) {
        for (int j = 0; j < nrcolumns; ++j) {
            std::cout << std::setw(4) << arr[i][j];
        }
        std::cout << std::endl;
    }
}

void fillArray(std::array < std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    std::cout << "Enter " << nrrows << "x" << nrcolumns << " matrix elements row by row:" << std::endl;

    for (int i = 0; i < nrrows; ++i) {
        std::cout << "--- Row " << i + 1 << " ---" << std::endl;
        for (int j = 0; j < nrcolumns; ++j) {
            std::cout << "Element [" << i << "][" << j << "]: ";
            std::cin >> arr[i][j];
        }
    }
}

int main() {
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS > matrix;

    fillArray(matrix, 5, 4);

    std::cout << "\n";

    printArray(matrix, 5, 4);

    return 0;
}
