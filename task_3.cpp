#include <iostream>
#include <string>
#include <sstream>
#include <locale>

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1.YES\n2.EXIT\n3.Show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) break;
            else std::cout << "Input error. Enter 1, 2, or 3.\n";
        } else {
            std::cout << "Incorrect input. Enter a single number.\n";
        }
    }
}

void checkInputIntK(int& k) {
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> k && ss.eof()) {
            if (k > 0) break;
            else std::cout << "Error: number must be positive.\n";
        } else {
            std::cout << "Incorrect input. Enter a single integer.\n";
        }
    }
}

void checkInputArray(int& value) {
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> value && ss.eof()) break;
        else std::cout << "Incorrect input.\n";
    }
}
// Функция для поворота массива на 90° по часовой стрелке
int** rotate90Clockwise(int** arr, int N) {
    int** rotated = new int*[N];
    for (int i = 0; i < N; i++) {
        rotated[i] = new int[N];
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            rotated[j][N - 1 - i] = arr[i][j];
        }
    }

    return rotated;
}

void Task() {
    int N = 0;
    std::cout << "Enter size N of NxN array:" << std::endl;
    checkInputIntK(N);

    // Динамическое выделение памяти
    int** arr = new int*[N];
    for (int i = 0; i < N; i++) {
        arr[i] = new int[N];
    }

    // Ввод элементов
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cout << "Enter element a" << i << j << " (0 or 1): ";
            checkInputArray(arr[i][j]);
        }
    }

    // Вывод исходного массива
    std::cout << "Initial array:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }

    // Поворот массива на 90°
    int** rotated = rotate90Clockwise(arr, N);

    // Вывод повернутого массива
    std::cout << "\nArray rotated 90 degrees clockwise:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cout << rotated[i][j] << " ";
        }
        std::cout << std::endl;
    }

    // Очистка памяти
    for (int i = 0; i < N; i++) {
        delete[] arr[i];
        delete[] rotated[i];
    }
    delete[] arr;
    delete[] rotated;
}

void Menu() {
    std::cout << "\tTask 3\n";
    std::cout << "\tVariant 5\n" << std::endl;
    std::cout << "Rotate NxN array by 90 degrees clockwise.\n" << std::endl;
    std::cout << "Creator: Viktoriya Bonchkovskaya\n" << std::endl;
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    int choice = 0;

    while (true) {
        checkInputChoice(choice);
        if (choice == 1) Task();
        else if (choice == 2) break;
        else if (choice == 3) Menu();
    }

    return 0;
}