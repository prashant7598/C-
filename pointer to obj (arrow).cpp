#include<iostream>
using namespace std;

class complex{
	int real, imaginary;
	public:
		void getdata(){
			cout<<"the real part is :"<<real<<" \nthe imaginary part is : "<<imaginary<<endl;
		}
		 
		void setdata(int a, int b){
			real=a;
			imaginary= b;
		}
};

int main(){
	complex *ptr= new complex;
	ptr->setdata(2, 43);
	ptr->getdata();
	return 0; 
}
