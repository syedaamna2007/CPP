// Roll.no: CT-25164
#include <iostream>
using namespace std;
int main(){
	float C, F;
	cout<<"ENTER THE TEMPERATURE IN F (Farhenheit): ";
	cin>>F;
	C=(F-32)/1.8;
	cout<<"THE TEMPERATURE IN C (Celcius) is: "<<C;
	return 0;
}