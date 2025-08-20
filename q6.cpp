#include <iostream>

using namespace std;

int main() {
    int n, div = 0; // um número é primo se for divisível por 1 e ele mesmo, logo 2 divisores
    cout << "Digite um número: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            div++;
        }
    }
    if (div == 2) {
        cout << "É um número primo.";
    } else {
        cout << "Não é um número primo.";
    }
    return 0;
}