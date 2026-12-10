#include <iostream>

using namespace std;
// Leitura de Variáveis e Operações Diretas (cin e cout)
// 4. Triplo de um Número
//Peça para o usuário digitar um número inteiro e exiba o triplo desse valor. (Repita a
//estrutura do exercício 3).
int main(){
    int num1;
    cout<<"Digite um Valor: ";
    cin >>num1;

    int Dobro;
    Dobro= num1*3;
    cout<<"O triplo de "<<num1<<" e  "<<Dobro<< endl;
    return 0;
}