#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Digite um número inteiro N positivo: ";
    cin >> n;
    if (n <= 0) {
        cout << "O número precisa ser positivo";
    } else {
        for (int i = 1; i <= n; i++) {
            cout << i << endl;
        }
    }
    return 0;
}