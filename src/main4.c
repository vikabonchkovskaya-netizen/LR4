#include <stdio.h>
#include <stdlib.h>
#include "task4.h"


int main() {
    int choice = 0;

    while (1) {
        checkInputChoice(&choice);

        if (choice == 1) {
            Task();
        } else if (choice == 2) {
            break;
        } else if (choice == 3) {
            Menu();
        }
    }

    return 0;
}
