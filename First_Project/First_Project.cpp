#include <iostream>
#include <algorithm>
using namespace std;

double calculateAverage(int sum, int count) {
    float result = sum / count;
    return result;
}

int main() {
    setlocale(LC_ALL, "RU");
    cout << "Введите количество чисел: " << endl;
    int val = 0;
    int sum = 0;
    cin >> val;
    for (int i = 0; i < val; i++) {
        int num1 = 0;
        int num2 = 0;
        cout << "Введите первое число: " << endl;
        cin >> num1;
        cout << "Введите второе число: " << endl;
        int res = num1 + num2;
        sum += res;
    }
    double  ф finres = calculateAverage(sum, val);
    cout << finres << endl;
    return 0;
}
