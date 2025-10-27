
#include <iostream>
#include <string>
#include <sstream>
#include <locale>
#include "../include/task3.h"

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1.YES\n2.EXIT\n3.Show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) { std::cout << "Input error.\n"; continue; }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) break;
            else std::cout << "Input error. Enter 1, 2, or 3.\n";
        } else std::cout << "Incorrect input. Enter a single number.\n";
    }
}

void checkInputIntK(int& k) {
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) { std::cout << "Input error.\n"; continue; }
        std::stringstream ss(line);
        if (ss >> k && ss.eof()) {
            if (k > 0) break;
            else std::cout << "Error: number must be positive.\n";
        } else std::cout << "Incorrect input. Enter a single integer.\n";
    }
}

void checkInputArray(int& value) {
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) { std::cout << "Input error.\n"; continue; }
        std::stringstream ss(line);
        if (ss >> value && ss.eof()) break;
        else std::cout << "Incorrect input.\n";
    }
}

void Task() {
    int N = 0;
    std::cout << "Enter size N of NxN array:" << std::endl;
    checkInputIntK(N);

    int** arr = new int*[N];
    for (int i = 0; i < N; i++) arr[i] = new int[N];

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) {
            std::cout << "Enter element a" << i << j << " (0 or 1): ";
            checkInputArray(arr[i][j]);
        }

    std::cout << "Initial array:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) std::cout << arr[i][j] << " ";
        std::cout << std::endl;
    }

    int** rotated = rotate90Clockwise(arr, N);

    std::cout << "\nArray rotated 90 degrees clockwise:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) std::cout << rotated[i][j] << " ";
        std::cout << std::endl;
    }

    freeArray(arr, N);
    freeArray(rotated, N);
}

void Menu() {
    std::cout << "\tTask 3\n\tVariant 5\n\n";
    std::cout << "Rotate NxN array by 90 degrees clockwise.\n";
    std::cout << "Creator: Viktoriya Bonchkovskaya\n"; 
}