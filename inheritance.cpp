#include<iostream>
using namespace std;

class person {
	public:
		int age;
		string name;
		
};

class student : public person {
	public:
		int rollno;
		
		void getinfo()
		{
			cout<<"name :"<< name <<endl;
			cout<<"age :"<< age <<endl;
			cout<<"rollno :"<< rollno <<endl;
		}
};
int main(){
	student s1;
	s1.name= "Prashant";
	s1.age= 19;
	s1.rollno= 26;
	s1.getinfo();
	return 0;
}
