// Lab 6.1.
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SIZE = 22;     // Розмір масиву
const int LOW = -10;     // Нижня межа
const int HIGH = 35;     // Верхня межа

// Функція перевірки умови: "всі додатні або крім кратних 3"
bool CheckCondition(int value) {
    return (value > 0) || (value % 3 != 0);
}

// Рекурсивна функція формування масиву випадковими числами
void CreateArray(int arr[], int index = 0) {
    if (index < SIZE) {
        arr[index] = LOW + rand() % (HIGH - LOW + 1);
        CreateArray(arr, index + 1);
    }
}

// Рекурсивна функція виведення масиву в рядок
void PrintArray(int arr[], int index = 0) {
    if (index < SIZE) {
        cout << setw(4) << arr[index];
        PrintArray(arr, index + 1);
    }
    else {
        cout << endl;
    }
}

// Рекурсивна функція підрахунку кількості елементів, що задовольняють умові
int CountElements(int arr[], int index = 0) {
    if (index >= SIZE)
        return 0;

    bool satisfies = CheckCondition(arr[index]);
    int countRest = CountElements(arr, index + 1);

    return satisfies ? (1 + countRest) : countRest;
}

// Рекурсивна функція обчислення суми елементів, що задовольняють умові
int SumElements(int arr[], int index = 0) {
    if (index >= SIZE)
        return 0;

    bool satisfies = CheckCondition(arr[index]);
    int sumRest = SumElements(arr, index + 1);

    return satisfies ? (arr[index] + sumRest) : sumRest;
}

// Рекурсивна функція заміни елементів, що задовольняють умові, нулями
void ReplaceWithZeros(int arr[], int index = 0) {
    if (index < SIZE) {
        if (CheckCondition(arr[index])) {
            arr[index] = 0;
        }
        ReplaceWithZeros(arr, index + 1);
    }
}

// Головна функція
int main() {
    srand((unsigned)time(NULL));  // Ініціалізація генератора випадкових чисел

    int arr[SIZE];

    // Формування масиву
    cout << "Формування масиву з " << SIZE << " елементів..." << endl;
    CreateArray(arr);

    // Виведення початкового масиву
    cout << "Початковий масив:" << endl;
    PrintArray(arr);
    cout << endl;

    // Обчислення кількості та суми елементів, що задовольняють умові
    cout << "Обчислення характеристик..." << endl;
    int count = CountElements(arr);
    int sum = SumElements(arr);

    cout << "Кількість елементів, що задовольняють умові: " << count << endl;
    cout << "Сума елементів, що задовольняють умові: " << sum << endl;
    cout << endl;

    // Заміна елементів, що задовольняють умові, нулями
    cout << "Виконується заміна елементів нулями..." << endl;
    ReplaceWithZeros(arr);

    // Виведення модифікованого масиву
    cout << "Модифікований масив:" << endl;
    PrintArray(arr);

    return 0;
}