#include<iostream>
#include<string>
using namespace std;
	
class teacher{
public:
	string name;
	string dept;
	string subj;
	double salary;
	
	void changedept( string newdept) {
		dept = newdept;
	}
};

int main()
{
	teacher t1;
	t1.name= "Prashant ";
	t1.subj= "all";
	t1.dept= "CSE";
	t1.salary= 70000;
	
	cout<<t1.name;
return 0;
}
