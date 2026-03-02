#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;
void main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    int grade;
    cout << "Введіть оцінку від 2 до 5: ";
    cin >> grade;
    cout << "Оцінка:" << endl;
    switch (grade) {
    case 5:
        cout << "Оцінка за Болонською системою: A (Відмінно)" << endl;
        break;
    case 4:
        cout << "Оцінка за Болонською системою: B або C (Добре)" << endl;
        break;
    case 3:
        cout << "Оцінка за Болонською системою: D або E (Задовільно)" << endl;
        break;
    case 2:
    case 1:
        cout << "Оцінка за Болонською системою: FX або F (Незадовільно)" << endl;
        break;
    default:
        cout << "Ви ввели неправильну оцінку, введіть число від 2 до 5." << endl;
        break;
    }

        // Задача 2: Вивести на екран усі дільники цілого числа n, що вводится з клавіатури.
 int n;
 cout << "______________________________________________" << endl;
    while (true) {
            cout << "Введіть ціле число n, або 0 для виходу з програми: ";
            cin >> n;
            if (n == 0) {
                cout << "Ви ввели нуль, программа буде завершена" << endl;
                break;
            }
            cout << "Дільники числа " << n << ": ";
            int i = 1;
            int limit = abs(n);
            while (i <= limit) {
                if (n % i == 0) {
                    cout << i << " ";
                }
                i++;
            }
            cout << endl << "------------------------" << endl;
        }
    }