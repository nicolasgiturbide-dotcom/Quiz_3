#include <iostream>
#include <vector>

using namespace std;
int dungeon[3][4]={ {2, 0, 5, 1}, {3, 8, 0, 4}, {1, 6, 7, 0} };

int main(){

for(int i=0;i<3;i++){
	for(int j=0;j<4;j++){
	cout<<dungeon.at(i)(j);
}
cout<<"\n";
}
}