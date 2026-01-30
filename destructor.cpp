#include<iostream>
using namespace std;
class A{
	public:
		A(){
			cout<<"constructor is been called"<<endl;
		}
		~A(){
			cout<<"distructor is been called"<<endl;
		}
	};
int main(){
A obj;
return 0;
}
