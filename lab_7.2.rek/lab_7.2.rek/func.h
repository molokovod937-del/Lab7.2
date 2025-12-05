#pragma once

// Функції створення, виведення та видалення матриці
void CreateRow(int** a, const int rowNo, const int N, const int Low, const int High, int colNo);
void CreateRows(int** a, const int N, const int Low, const int High, int rowNo);
void PrintRow(int** a, const int rowNo, const int N, int colNo);
void PrintRows(int** a, const int N, int rowNo);
void DeleteRows(int** a, const int N, int rowNo);

// Функції для ЗАВДАННЯ 1 (k-ий рядок == k-ий стовпець)
bool CheckRowEqualsCol(int** a, const int N, int k, int i);
void FindMatchingRowsCols(int** a, const int N, int k);

// Функції для ЗАВДАННЯ 2 (Сума в рядках з від'ємними елементами)
bool HasNegative(int** a, const int N, int rowNo, int colNo);
int SumRow(int** a, const int N, int rowNo, int colNo);
int CalculateSumRowsWithNegatives(int** a, const int N, int rowNo);
