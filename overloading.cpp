#include<iostream>
using namespace std;
class area{
	public:
		area(int x, int y){	
		cout<<" area of rectangle is "<< x*y <<endl;	
		}
		area( int a){
			cout<<"area of square is "<< a*a<<endl;
		}
		area( double r){
			cout<<"area of circle is "<< 3.14*r*r<<endl;
		}
};
int main(){
area obj(3,5);
area obj1(4);
area obj2(6.0);
return 0;
}
