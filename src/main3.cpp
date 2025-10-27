#include "task3.h"
#include <locale>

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