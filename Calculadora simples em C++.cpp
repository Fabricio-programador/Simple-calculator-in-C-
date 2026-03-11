#include <iostream>
using namespace std;

int main(){
	float num1, num2;
	
	// Recebendo os dados
	cout << "Digite o primeiro Número ";
	cin >> num1;
	
	cout<< "Digite o segundo Número ";
	cin >> num2;
	
	cout << "Soma  : " << num1 + num2 << endl;
	cout << "Subtração  : " << num1 - num2 << endl;
	cout << "Multiplicação  : " << num1 * num2 << endl;
	cout << "Divisão  : " << num1 / num2 << endl;
	cout << "Media  : " << (num1 + num2)/2<< endl;
	cout << "Porcentagem  : " << 100.0*(num1/num2) << endl;
	
}
