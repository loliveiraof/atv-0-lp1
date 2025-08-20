#include <iostream>

using namespace std;

int main() {
    string str;
    int c;
    cout << "Escreva algo: ";
    getline(cin, str); // nesse caso aqui eu estava usando o cin >> str, 
                       // mas ele tem a barra de espaço como um delimitador
                       // pesquisei um pouco e achei o getline como alternativa.
    c = str.length();
    cout << "O tamanho da string é de: " << c << endl;
    return 0;
}