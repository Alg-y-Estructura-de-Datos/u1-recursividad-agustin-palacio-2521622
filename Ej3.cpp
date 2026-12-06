#include <iostream>

using namespace std;

void numero_invertir(int n){
int ultimo_digito=0;
if (n == 0){}else{
    ultimo_digito= n % 10;
    cout<<ultimo_digito;
    numero_invertir(n/10);
}





}

int main(){
int n = 0;
cout<<"Elija un numero natural:";
cin>>n;

if (n < 0) {
    cout << "Error: no se permiten numeros negativos" << endl;
} else if (n == 0) {
    cout << "el numero original es 0 y su invertido es 0";
} else {
    cout << "el numero original es " << n << " y su invertido es ";
    numero_invertir(n);
}
cout<<endl;

return 0;

}