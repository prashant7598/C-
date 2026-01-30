#include<iostream>
using namespace std;
class student{
	string name;
	string dept;
	double rollno;
public:
	void set( string n, string d, double r){
	name = n;
	dept = d;
	rollno = r;
} 
friend void showdata(student s);

};
void showdata(student s){
cout<<"name is"<<s.name<<endl;
cout<<"dept is"<<s.dept<<endl;
cout<<"roll no is"<<s.rollno<<endl;
}

int main(){
	student obj;
	obj.set("Prashant ", "CSE",26);
   showdata(obj);
	return 0;
}
