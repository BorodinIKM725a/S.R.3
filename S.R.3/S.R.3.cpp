#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int a[20], e = 0, o = 0;

    cout << "Massiv: ";
    for (int i = 0; i < 20; i++) {
        a[i] = rand() % 100;
        cout << a[i] << " ";
        (a[i] % 2 == 0) ? e++ : o++;
    }
    cout << "\nParni: " << e << "\nNeparni: " << o << "\n";
}