#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void checkInputChoice(int *choice) {
    while (1) {
        printf("\nStart?\n1. YES\n2. EXIT\n3. Show menu\n ");
        if (scanf("%d", choice) != 1) {
            printf("Incorrect input. Enter 1, 2, or 3.\n");
            clearInputBuffer();
            continue;
        }
        if (*choice >= 1 && *choice <= 3) break;
        printf("Incorrect input.\n");
    }
}

void checkInputIntN(int *n) {
    while (1) {
        printf("Enter the cube size n: ");
        if (scanf("%d", n) != 1) {
            printf("Incorrect input. Enter a single number.\n");
            clearInputBuffer();
            continue;
        }
        if (*n > 0) break;
        printf("Oshibka: n dolzhno byt' polozhitel'nym.\n");
    }
}

void checkInputArrayValue(int *value) {
    while (1) {
        if (scanf("%d", value) != 1) {
            printf("Nekorrektnyy vvod. Vvedite tseloye neotritsatel'noye chislo: ");
            clearInputBuffer();
            continue;
        }
        if (*value < 0) {
            printf("Oshibka: chislo dolzhno byt' neotritsatel'nym: ");
            continue;
        }
        break;
    }
}
void Task() {
    int n;
    checkInputIntN(&n);

    int total = n * n * n;
    int *cube = (int *)malloc(total * sizeof(int));
    if (!cube) {
        printf("Oshibka vydeleniya pamyati.\n");
        return;
    }

    printf("Vvedite %d neotritsatel'nykh chisel:\n", total);
    for (int i = 0; i < total; ++i) {
        printf("Element %d: ", i + 1);
        checkInputArrayValue(&cube[i]);
    }

    #define IDX(x, y, z) ((x) * n * n + (y) * n + (z))

    int maxSum = INT_MIN;
    int diagNum = 0;
    int sum;

    // Диагональ 1: (0,0,0) → (n-1,n-1,n-1)
    sum = 0;
    for (int i = 0; i < n; ++i) sum += cube[IDX(i, i, i)];
    if (sum > maxSum) { maxSum = sum; diagNum = 1; }

    // Диагональ 2: (0,0,n-1) → (n-1,n-1,0)
    sum = 0;
    for (int i = 0; i < n; ++i) sum += cube[IDX(i, i, n - 1 - i)];
    if (sum > maxSum) { maxSum = sum; diagNum = 2; }

    // Диагональ 3: (0,n-1,0) → (n-1,0,n-1)
    sum = 0;
    for (int i = 0; i < n; ++i) sum += cube[IDX(i, n - 1 - i, i)];
    if (sum > maxSum) { maxSum = sum; diagNum = 3; }

    // Диагональ 4: (0,n-1,n-1) → (n-1,0,0)
    sum = 0;
    for (int i = 0; i < n; ++i) sum += cube[IDX(i, n - 1 - i, n - 1 - i)];
    if (sum > maxSum) { maxSum = sum; diagNum = 4; }

    printf("\ndiagonal' s naibol'shey summoy chisel: %d\n", diagNum);
    printf("summa elementov: %d\n", maxSum);

    free(cube);
}

void Menu() {
    printf("\tTask 4\n");
    printf("diagonal' s naibol'shey summoy chisel.\n\n");
    printf("Creator: Viktoriya Bonchkovskaya\n\n");
}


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