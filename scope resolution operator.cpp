#include<iostream>
using namespace std;
class number{
	private:
       int num;
	   public:
	   number(int n){
	   	num=n;
	   }	
	   void display();	
};
void number::display(){
	cout<<"value of num:"<<num<<endl;
}
int main(){
	number obj(50);
	obj.display();
	return 0;
}
