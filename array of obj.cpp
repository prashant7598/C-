#include<iostream>
using namespace std;
class student{
	/*private:
       string name;
	   int age;*/
	public:
	   void setdata(string n, int a){
	   	name= n;
	   	age= a;
	   }	
	   void display(){
	   	cout<<"name is "<<name<<" age is "<<age<<endl;
	   }	
};
int main(){
	int size=4;

student obj[size];
obj[0].setdata("prashant",19);
obj[1].setdata("raj",20);
obj[2].setdata("aayush",19);
obj[3].setdata("shruti",21);
	cout<<"student details"<<endl;
for(int i=0;i<size;i++){
obj[i].display();
}
	return 0;
}
