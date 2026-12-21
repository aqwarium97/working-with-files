#include <iostream>
#include <fstream>

int main() 
{
    std::ifstream inFile("in.txt");

    int rows = 0;
    int cols = 0;
    inFile >> rows >> cols;

    // Создаём двумерный динамический массив
    int** arr = new int* [rows];
    for (int i = 0; i < rows; ++i) 
    {
        arr[i] = new int[cols];
    }

    // Заполняем массив данными из файла
    for (int i = 0; i < rows; ++i) 
    {
        for (int j = 0; j < cols; ++j) 
        {
            inFile >> arr[i][j];
        }
    }

    inFile.close();

    for (int i = 0; i < rows; ++i) 
    {
        for (int j = cols - 1; j >= 0; --j) 
        {
            std::cout << arr[i][j];
            if (j > 0) 
            {
                std::cout << " ";
            }
        }
        std::cout << "\n";
    }

    // Освобождаем выделенную память
    for (int i = 0; i < rows; ++i) {
        delete[] arr[i];
    }
    delete[] arr;

    return EXIT_SUCCESS;
}