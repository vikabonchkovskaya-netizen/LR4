#pragma once
void Task();
void Menu();
void checkInputChoice(int& choice);
void checkInputIntK(int& k);
void checkInputArray(int& value);
int** rotate90Clockwise(int** arr, int N);
void freeArray(int** arr, int N); // удобная функция для очистки динамики