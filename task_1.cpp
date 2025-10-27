#include <iostream>
#include <string>
#include <sstream>

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1. YES\n2. EXIT\n3. Show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) break;
            else std::cout << "Incorrect input. Enter 1, 2, or 3.\n";
        } else {
            std::cout << "Incorrect input. Enter a single number.\n";
        }
    }
}

void checkInputIntK(int& k){
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> k && ss.eof()) {
            if (k > 0 && k <= 100) break;
            else std::cout << "Oshibka: chislo dolzhno byt' polozhitel'nym i <= 100.\n";
        } else {
            std::cout << "Nekorrektnyy vvod. Vvedite odno tseloye chislo.\n";
        }
    }
}

void checkInputArray(int& value){
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> value && ss.eof()) break;
        else std::cout << "Incorrect input. Enter an integer.\n";
    }
}

void Task() {
    int k;
    int arr[100]; // статический массив

    std::cout << "Vvedite kolichestvo chisel (do 100): ";
    checkInputIntK(k);

    std::cout << "Vvedite " << k << " chisel:" << std::endl;
    for (int i = 0; i < k; i++) {
        std::cout << "Element " << i + 1 << ": ";
        checkInputArray(arr[i]);
    }

    // Поиск и вывод неповторяющихся элементов
    std::cout << "Nepovtoryayushchiyesya elementy: ";
    bool foundUnique = false;

    for (int i = 0; i < k; i++) {
        bool isUnique = true;
        for (int j = 0; j < k; j++) {
            if (i != j && arr[i] == arr[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            std::cout << arr[i] << " ";
            foundUnique = true;
        }
    }

    if (!foundUnique) std::cout << "otsytstvyut";
    std::cout << std::endl;
}

void Menu() {
    std::cout << "\tTask 1\n";
    std::cout << "\tVariant 5\n" << std::endl;
    std::cout << "Vyvesti vse nepovtoryayushchiyesya elementy massiva.\n" << std::endl;
    std::cout << "Creator: Viktoriya Bonchkovskaya\n" << std::endl;
}

int main() {
    setlocale(LC_ALL, "RU");
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) Task();
        else if (choice == 2) break;
        else if (choice == 3) Menu();
    }
    return 0;
}
