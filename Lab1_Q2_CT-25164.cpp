// Roll.no: CT-25164
#include <iostream>
using namespace std;
int main(){
	int x, y, z;
	cout<< "ENTER FIRST NUMBER: ";
	cin>>x;
	int *p1= &x;
	cout<< "ENTER SECOND NUMBER: ";
	cin>>y;
	int *p2= &y;
	cout<< "ENTER THIRD NUMBER: ";
	cin>>z;
	int *p3= &z;
	
	cout<<"\n\nBEFORE SWAPPING:\n";
	cout<<"FIRST NUMBER: "<<x<<"\nSECOND NUMBER: "<<y<<"\nTHIRD NUMBER: "<<z;
	
	int temp;
	temp=*p1;
	*p1=*p2;
	*p2=*p3;
	*p3=temp;
	
	cout<<"\n\nAFTER SWAPPING:\n";
	cout<<"FIRST NUMBER: "<<x<<"\nSECOND NUMBER: "<<y<<"\nTHIRD NUMBER: "<<z;
	return 0;
}