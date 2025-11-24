#include <iostream>
#include <vector>
#include <algorithm> // Для std::min_element (опціонально, тут використаємо цикл)

using namespace std;

int main() {
    // Налаштування для коректного виводу кирилиці
    setlocale(LC_ALL, "");

    // --- Робота з масивом A ---
    int n;
    cout << "Введіть кількість елементів масиву A (n): ";
    cin >> n;

    vector<int> A(n);
    cout << "Введіть елементи масиву A: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // Знаходимо мінімальний елемент в A
    // Припускаємо, що перший елемент - мінімальний
    int min_val = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] < min_val) {
            min_val = A[i];
        }
    }
    cout << "Мінімальне значення в A: " << min_val << endl;

    // --- Робота з масивом B ---
    int m;
    cout << "\nВведіть кількість елементів масиву B (m): ";
    cin >> m;

    vector<int> B(m);
    cout << "Введіть елементи масиву B: ";
    for (int i = 0; i < m; i++) {
        cin >> B[i];
    }

    // --- Заміна елементів ---
    for (int i = 0; i < m; i++) {
        // Якщо елемент додатний (> 0)
        if (B[i] > 0) {
            B[i] = min_val;
        }
    }

    // --- Вивід результату ---
    cout << "\nЗмінений масив B: ";
    for (int i = 0; i < m; i++) {
        cout << B[i] << " ";
    }
    cout << endl;

    return 0;
}