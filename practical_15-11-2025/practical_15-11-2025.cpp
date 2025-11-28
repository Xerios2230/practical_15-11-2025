#include <iostream> 
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    // 1
    int N1, M1;
    cout << "Введіть розміри масиву A[M] і B[N]: ";
    cin >> M1 >> N1;
    int* A1 = new int[M1];
    int* B1 = new int[N1];

    for (int i = 0; i < M1; i++) *(A1 + i) = rand() % 100;
    for (int i = 0; i < N1; i++) *(B1 + i) = rand() % 100;

    int H1 = M1 + N1;
    int* C1 = new int[H1];

    for (int i = 0; i < M1; i++) *(C1 + i) = *(A1 + i);
    for (int i = 0; i < N1; i++) *(C1 + M1 + i) = *(B1 + i);

    cout << "Масив C (об'єднання A та B):\n";
    for (int i = 0; i < H1; i++) cout << *(C1 + i) << " ";
    cout << endl;

    delete[] A1;
    delete[] B1;
    delete[] C1;

    // 2
    int N2, M2;
    cout << "Введіть розміри масиву A[M] і B[N]: ";
    cin >> M2 >> N2;
    int* A2 = new int[M2];
    int* B2 = new int[N2];

    for (int i = 0; i < M2; i++) *(A2 + i) = rand() % 100;
    for (int i = 0; i < N2; i++) *(B2 + i) = rand() % 100;

    int H2 = 0;
    int* C2 = new int[M2 + N2];

    for (int i = 0; i < M2; i++) *(C2 + H2++) = *(A2 + i);
    for (int i = 0; i < N2; i++) {
        bool exists = false;
        for (int j = 0; j < M2; j++) {
            if (*(B2 + i) == *(A2 + j)) { exists = true; break; }
        }
        if (exists) *(C2 + H2++) = *(B2 + i);
    }

    cout << "Масив C (спільні елементи без повторень):\n";
    for (int i = 0; i < H2; i++) cout << *(C2 + i) << " ";
    cout << endl;

    delete[] A2;
    delete[] B2;
    delete[] C2;

    // 3
    int M3;
    cout << "Введіть розмір масиву A[M]: ";
    cin >> M3;
    int* A3 = new int[M3];
    for (int i = 0; i < M3; i++) {
        cout << "A[" << i << "] = ";
        cin >> *(A3 + i);
    }

    int choice;
    cout << "Що видаляти? 1 - парні, 2 - непарні: ";
    cin >> choice;

    int H3 = 0;
    for (int i = 0; i < M3; i++) {
        if ((choice == 1 && *(A3 + i) % 2 != 0) || (choice == 2 && *(A3 + i) % 2 == 0)) {
            *(A3 + H3++) = *(A3 + i);
        }
    }

    cout << "Масив після видалення:\n";
    for (int i = 0; i < H3; i++) cout << *(A3 + i) << " ";
    cout << endl;

    delete[] A3;

}
