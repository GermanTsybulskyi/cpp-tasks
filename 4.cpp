#include <iostream>
#include <string> // для std::to_string
using namespace std;

int main() {
    int number;
    cout << "Введіть число: ";
    cin >> number;

    string str = to_string(number);
    cout << "Число у вигляді строки: " << str << endl;
    return 0;
}
