#include<iostream>
#include<string>
using namespace std;

class student{
	public:
		string dept;
		string name;
		double rollno;
		 //non parameterised constructor.
	/*student(){
	 dept ="CSE";
	 }*/
	
	// parameterised constructor 
	student( string n, string d, double r){
		name = n;
		dept= d;
		rollno= r;
	}
	void getinfo(){
		cout<<"name :"<<name<<endl;
		cout<<"dept: "<< dept <<endl;
		cout<<"roll no :"<< rollno <<endl;
	}
};
int main() {
	student s1("prashant","CSE", 26 );
	s1.getinfo();
	return 0;
}

