#include <iostream>
using namespace std;

/*Ejercicio N°1
Implemente una función para potencias enteras con recursividad. Definición
recursiva para elevar un número a una potencia: Un número elevado a la potencia
cero produce la unidad; la potencia de un número se obtiene multiplicándolo por
sí mismo elevando a la potencia menos uno. Por ejemplo:
3^2=3*(3^1)=3*[3*(3^0)]=3*(3*1)=9*/

int recursiva_potencia(int ba,int ex){

if (ex == 0)
{
    return 1;
}else{
    return ba*recursiva_potencia(ba,ex-1);
    
}


}

int main(){

    int exponente = 0;
    int base = 0;

    cout<<"Elija una base para iniciar la recursividad: ";
    cin>>base;

    cout<<endl;

    cout<<"Elija un exponente: ";
    cin>>exponente;





cout<<"El resultado es "<<recursiva_potencia(base,exponente)<<endl;



}