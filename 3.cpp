#include <iostream>
#include <cstring> // для strlen
using namespace std;

int main() {
    const char* text = "Hello, world!";
    cout << "Строка: " << text << endl;
    cout << "Довжина строки: " << strlen(text) << endl;
    return 0;
}
