#include <iostream>
#include <iomanip>
using namespace std;

int sumDigits(int number) {
    int sum = 0;
    while (number > 0) {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}

int main() {
    cout << "Список щасливих квитків:" << endl;

    for (int i = 0; i <= 999999; i++) {
        int left = i / 1000;      // перші 3 цифри
        int right = i % 1000;     // останні 3 цифри
        if (sumDigits(left) == sumDigits(right)) {
            cout << setw(6) << setfill('0') << i << endl;
        }
    }

    cout << "Пошук завершено." << endl;
    return 0;
}
