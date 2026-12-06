#include <iostream>
using namespace std;

void mostrar_operacion(int n){
    if (n==1)
    {
        cout<< 1;
    }else{
      mostrar_operacion(n-1);
      cout<<" + "<< n;
    }
    
}

int resultado_operacion(int r){
if (r==1)
{
    return 1;
}else{
    return r+resultado_operacion(r-1);
}

}

int main(){
    int n=0;
    cout<<"Elija un numero natural: ";
    cin>>n;

    cout<<"El proceso fue asi ";
    mostrar_operacion(n);
    cout<<endl;

    cout<<"y el resultado es: "<<resultado_operacion(n);


}