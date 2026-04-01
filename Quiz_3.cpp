#include <iostream>
#include <vector>

using namespace std;
int objetoElegido;
int sumaobjetos;
int maximo=0;
int minimo=0;

int main(){
vector<int>elementos;
elementos={3, 0, 7, 2, 5, 1, 4}; 
cout<<"\nElementos del arreglo: "<<endl;   
for(int i=0;i<7;i++){
	cout<<"inventario ["<<i<<"] "<<"= "<<elementos.at(i)<<endl;
}
objetoElegido=elementos.at(4);
cout<<"\nElemento elegido: "<<endl;
cout<<objetoElegido<<endl;
elementos.at(1)=10;
elementos.at(5)=0;
cout<<"\nElementos cambiados: "<<endl;
for(int i=0;i<7;i++){
	cout<<"inventario ["<<i<<"] "<<"= "<<elementos.at(i)<<endl;
}
cout<<"\nElemento en la posicion 1: "<< elementos.at(1)<<endl;
cout<<"Elemento en la posicion 5: "<< elementos.at(5)<<endl;

for(int i=0;i<7;i++){
	sumaobjetos+=elementos.at(i);
}
for(int i=0; i<7; i++){
	if(maximo<elementos.at(i)){
		maximo=elementos.at(i);
	}
	if(minimo>elementos.at(i)){
		minimo=elementos.at(i);
	}
	}
cout<<"\nElemento maximo: "<<maximo<<endl;
cout<<"Elemento minimo: "<<minimo<<endl;
cout<<"\nSuma de los elementos: "<<sumaobjetos<<endl;
}