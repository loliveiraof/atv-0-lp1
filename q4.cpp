#include <iostream>

using namespace std;

int main() {
    float temp, conversao;
    string und;
    cout << "Digite a unidade de medida da temperatura que irá informar. (C para Celsius) ou (F para Fahrenheit): ";
    cin >> und;
    cout << "Digite a temperatura (Ex.: 33.8): ";
    cin >> temp;
    if (und == "C" || und == "c") {
        conversao = (1.8 * temp) + 32;
    } else if (und == "F" || und == "f") {
        conversao = (temp - 32) / 1.8;
    } else {
        cout << "Unidade de medida não suportada.";
    }
    cout << "A temperatura convertida é: " << conversao << endl;
    return 0;
}