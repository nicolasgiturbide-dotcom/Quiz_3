#include <iostream>
#include <vector>

using namespace std;

int dungeon[3][4] = { {2, 0, 5, 1}, {3, 8, 0, 4}, {1, 6, 7, 0} };

int main() {
    for(int i=0;i<3; i++){
        for(int j=0;j<4;j++){
            cout<<dungeon[i][j] << " ";
        }
        cout<<endl;
    }
cout<<"\n";
cout<<"Se modifico la posocion [0][2]"<<endl;
dungeon.at(0)(2)=9;
cout<<dungeon.at(0)(2);
cout<<"Se modifico la posocion [2][3]"<<endl;
dungeon.at(2)(3)=3;
cout<<dungeon.at(2)(3);
for(int i=0;i<3;i++){
	for(int j=0;j<4;j++){
		sumaobjetos+=dungeon.at(i)(j);
}
cout<<"Promedio de filas: "<<(sumaobjetos/4<<endl;
}
for(int i=0; i<3; i++){
		for(int j=0;j<4;j++){
		if(maximo<dungeons.at(i)(j)){
		maximo=dungeons.at(i);
		posicion_1=i;
		posicion_2=j;
	}
	if(minimo>dungeons.at(i)(j){
		minimo=dungeons.at(i)(j);
		posicion_3=i;
		posicion_4=j;
	}
	}
cout<<"\nElemento maximo: "<<maximo<<"en la posicion "<<"("<<posicion_1<<")"<<"("<<posicion_2<<")"<<endl;
cout<<"Elemento minimo: "<<minimo<<"en la posicion "<<"("<<posicion_3<<")"<<"("<<posicion_4<<")"<<endl;
}
}