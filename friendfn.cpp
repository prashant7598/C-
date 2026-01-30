#include<iostream>
using namespace std;
class complex{
	int a, b;
	public:
		void setnumber(int n1, int n2){
		a=n1;
		b=n2;
	}
	
		void print(){
			cout<<"your number is "<<a<<"+"<<b<<"i"<<endl;
		}
			void printf(){
			cout<<"your sum is "<<a<<"+"<<b<<"i"<<endl;
		}
	friend complex sumcomplex(complex o1, complex o2);
};
complex sumcomplex(complex o1,complex o2){
	complex o3;
	o3.setnumber((o1.a+ o2.a), (o1.b+ o2.b));
	return o3;
}
int main(){
	complex c1,c2,sum;
	c1.setnumber(1,3);
	c1.print();
	
	c2.setnumber(3,5);
	c2.print();
	
	sum = sumcomplex(c1, c2);
	sum.printf();
	return 0;
}
