#include <iostream>

using namespace std;

int main() {
    int array[5], soma = 0;
    for (int i = 0; i < 5; i++) {
        cout << "Digite um número N inteiro: ";
        cin >> array[i];
    }
    for (int j = 0; j < 5; j++) {
        soma += array[j];
    }
    cout << soma << endl;
    return 0;
}