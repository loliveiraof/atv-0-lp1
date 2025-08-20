#include <iostream>

using namespace std;

int main() {
    int n, fatorial = 1;
    cout << "Digite um inteiro N que deseja ver o fatorial: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }
    cout << "O fatorial de " << n << " é: " << fatorial << endl;
    return 0;
}