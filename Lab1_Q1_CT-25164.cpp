//Roll. no: CT-25164
#include <iostream>
#include<string>
int main(){
	std::string roll;
	
	float ph, ch, cs, u, mt, total, per;
	
	std::cout<<"ENTER YOUR ROLL.NO: ";
	std::cin >> roll;
	std::cout<<"ENTER YOUR MARKS OF THE FOLLOWING SUBJECTS (OUT OF 100):\n";
	std::cout<<"ENTER YOUR MARKS OBTAINED IN PHYSICS:";
	std:: cin>>ph;
	std::cout<<"ENTER YOUR MARKS OBTAINED IN CHEMISTRY:";
	std:: cin>>ch;
	std::cout<<"ENTER YOUR MARKS OBTAINED IN COMPUTER SCIENCE:";
	std:: cin>>cs;
	std::cout<<"ENTER YOUR MARKS OBTAINED IN URDU:";
	std:: cin>>u;
	std::cout<<"ENTER YOUR MARKS OBTAINED IN MATHEMATICS:";
	std:: cin>>mt;
	
	total= ph+ ch+ cs+ u+ mt;
	std::cout<<"YOUR TOTAL MARKS OBTAINED ARE: "<<total;
	
	per= (total*100)/500;
	std::cout<<"\nYOUR PERCENTAGE IS: "<<per;
	return 0;
}