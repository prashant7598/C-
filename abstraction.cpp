#include<iostream>
using namespace std;
class car{
	private:
		string brand;
		int speed;
	public:
	car(string b, int s){
	brand= b;
	speed= s;	
	}
	void show_details(){
		cout<<" car brand is"<<brand<<endl;
		cout<<"speed"<< speed<<endl;
	}
	void acceleration(int increase){
		if (increase > 0){
			speed= increase;
			cout<<" acclerating.....new speed"<<speed<<"km/h"<<endl;
		}
		else{
			cout<<"invalid speed"<<endl;
		}
	}
};
int main(){  
car mycar(" tayota", 100);
mycar.show_details();
mycar.acceleration(20); 
	return 0;
}
