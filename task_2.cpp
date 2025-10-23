#include <iostream>
#include <string>
#include <sstream> //для 'сканера' текста (string stream)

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
            if (choice >= 1 && choice <= 3) {
                break; // одно число в диапазоне и ничего больше
            }
            else {
                std::cout << "Incorrect input. Enter 1, 2, or 3.\n";
            }
        }
        else {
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
            if (k > 0)
                break;
            else
                std::cout << "Oshibka: chislo dolzhno byt' polozhitel'nym.\n";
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
        if (ss >> value && ss.eof()) {
            break;
        } else {
            std::cout << "Incorrect input.\n";
        }
    }
}
void Task() {
     int M = 0, N = 0;
    std::cout << "Enter the number of items in the column:" << std::endl;
    checkInputIntK(M);
    std::cout << "Enter the number of items per line:" << std::endl;
    checkInputIntK(N);

    int arr[M][N];
    for (int i = 0; i < M; i++){
        for (int j = 0; j < N; j++){
            std::cout << "Enter element a" << i << j  << ": "<< std::endl;
            checkInputArray(arr[i][j]);
        }
    } 
    // Вывод исходного массива
    std::cout << "Initial array:\n";
    for (int i = 0; i < M; i++){
        for (int j = 0; j < N; j++){
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }

    // Сумма главной диагонали
    int sumMain = 0;
    for (int i = 0; i < M && i < N; i++) {
        sumMain += arr[i][i];
    }

    // Произведение побочной диагонали
    int prodSec = 1;
    for (int i = 0; i < M && i < N; i++) {
        prodSec *= arr[i][N - 1 - i];
    }

    std::cout << "\nSum of main diagonal: " << sumMain << std::endl;
    std::cout << "Product of secondary diagonal: " << prodSec << std::endl;
}

void Menu() {
    std::cout << "\tTask 2\n";
    std::cout << "\tVariant 5\n" << std::endl;
    std::cout << "Opredelit' summu elementov, raspolozhennykh na glavnoy diagonali matritsy, i proizvedeniye elementov, raspolozhennykh na pobochnoy diagonali matritsy. \n" << std::endl;
    std::cout << "Creator: Viktoriya Bonchkovskaya\n" << std::endl;
}

int main() {
    setlocale(LC_ALL, "RU");;
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) {
            Task();
        }
        else if (choice == 2) {
            break;
        }
        else if (choice == 3) {
            Menu();
        }
    }
    return 0;
}