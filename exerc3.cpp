#include <iostream>
using namespace std;

//Leitura de Variáveis e Operações Diretas (cin e cout)
//3. Dobro de um Número
//Declare uma variável inteira numero. Peça para o usuário digitar um valor e exiba o
//dobro desse número na tela
int main(){
    int num1;
    cout<<"Digite um numero: ";
    cin >>num1;

    int Dobro;
    Dobro= num1*2;
    cout<<"O Dobro de "<<num1<<" e  "<<Dobro<< endl;
    return 0;
}