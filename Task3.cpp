#include <iostream>
#include <fstream>

int main() {
    int size = 0;
    std::cout << "Enter array size: ";
    std::cin >> size;

    // Выделяем память под динамический массив
    int* arr = new int[size];

    for (int i = 0; i < size; ++i) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }

    std::ofstream outFile("out.txt");

    outFile << size << "\n";

    // Записываем элементы массива в обратном порядке
    for (int i = size - 1; i >= 0; --i) {
        outFile << arr[i];
        if (i > 0) {
            outFile << " ";
        }
    }

    outFile.close();
    delete[] arr;

    return EXIT_SUCCESS;
}