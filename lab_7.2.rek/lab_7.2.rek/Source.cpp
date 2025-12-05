#include <iostream>
#include <iomanip>
#include <ctime>
#include <windows.h> 

using namespace std;

void CreateRow(int** a, const int rowNo, const int N, const int Low, const int High, int colNo);
void CreateRows(int** a, const int N, const int Low, const int High, int rowNo);
void PrintRow(int** a, const int rowNo, const int N, int colNo);
void PrintRows(int** a, const int N, int rowNo);
void DeleteRows(int** a, const int N, int rowNo);

bool CheckRowEqualsCol(int** a, const int N, int k, int i);

void FindMatchingRowsCols(int** a, const int N, int k);

bool HasNegative(int** a, const int N, int rowNo, int colNo);

int SumRow(int** a, const int N, int rowNo, int colNo);

int CalculateSumRowsWithNegatives(int** a, const int N, int rowNo);


#ifndef UNIT_TEST 

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand((unsigned)time(NULL));

    int N;

    int Low = -42;
    int High = 51;

    cout << "Введіть розмір квадратної матриці (N): ";
    cin >> N;


    int** a = new int* [N];
    for (int i = 0; i < N; i++)
        a[i] = new int[N];


    CreateRows(a, N, Low, High, 0);
    cout << "\nЗгенерована матриця:\n";
    PrintRows(a, N, 0);

    cout << "--------------------------------------------------\n";

    cout << "Завдання 1. Індекси k, де k-ий рядок == k-ий стовпець:\n";
    FindMatchingRowsCols(a, N, 0);
    cout << endl;

    cout << "--------------------------------------------------\n";

    int totalSum = CalculateSumRowsWithNegatives(a, N, 0);
    cout << "Завдання 2. Сума елементів у рядках з від'ємними числами: "
        << totalSum << endl;

    cout << "--------------------------------------------------\n";


    DeleteRows(a, N, 0);
    delete[] a;

    return 0;
}

#endif 



void CreateRow(int** a, const int rowNo, const int N, const int Low, const int High, int colNo) {
    a[rowNo][colNo] = Low + rand() % (High - Low + 1);
    if (colNo < N - 1)
        CreateRow(a, rowNo, N, Low, High, colNo + 1);
}

void CreateRows(int** a, const int N, const int Low, const int High, int rowNo) {
    CreateRow(a, rowNo, N, Low, High, 0);
    if (rowNo < N - 1)
        CreateRows(a, N, Low, High, rowNo + 1);
}

void PrintRow(int** a, const int rowNo, const int N, int colNo) {
    cout << setw(5) << a[rowNo][colNo];
    if (colNo < N - 1)
        PrintRow(a, rowNo, N, colNo + 1);
    else
        cout << endl;
}

void PrintRows(int** a, const int N, int rowNo) {
    PrintRow(a, rowNo, N, 0);
    if (rowNo < N - 1)
        PrintRows(a, N, rowNo + 1);
}

void DeleteRows(int** a, const int N, int rowNo) {
    delete[] a[rowNo];
    if (rowNo < N - 1)
        DeleteRows(a, N, rowNo + 1);
}

bool CheckRowEqualsCol(int** a, const int N, int k, int i) {

    if (i == N)
        return true;

    if (a[k][i] != a[i][k])
        return false;

    return CheckRowEqualsCol(a, N, k, i + 1);
}

void FindMatchingRowsCols(int** a, const int N, int k) {
    if (k < N) {
        if (CheckRowEqualsCol(a, N, k, 0)) {
            cout << " >> Збіг знайдено для k = " << k << endl;
        }
        FindMatchingRowsCols(a, N, k + 1);
    }
}

bool HasNegative(int** a, const int N, int rowNo, int colNo) {
    if (colNo == N) return false; 

    if (a[rowNo][colNo] < 0) return true; 

    return HasNegative(a, N, rowNo, colNo + 1);
}

int SumRow(int** a, const int N, int rowNo, int colNo) {
    if (colNo == N) return 0;
    return a[rowNo][colNo] + SumRow(a, N, rowNo, colNo + 1);
}

int CalculateSumRowsWithNegatives(int** a, const int N, int rowNo) {
    if (rowNo == N) return 0; 

    int currentSum = 0;


    if (HasNegative(a, N, rowNo, 0)) {
        currentSum = SumRow(a, N, rowNo, 0);
    }

    return currentSum + CalculateSumRowsWithNegatives(a, N, rowNo + 1);
}