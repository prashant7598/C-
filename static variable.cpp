#include<iostream>
using namespace std;


class employe{
	int id;
	static int count;
	
	public:
		void setdata(void){
			cout<<"enter the id"<<endl;
			cin>>id;
			count++;
		}
		void getdata(void){
			cout<<"the id of employe is"<<id<<" and the employ no is"<<count<<endl;
		}
};
int employe :: count=100;  //default value is 0;

int main(){
	employe raj,aayush,pratik;
	
	raj.setdata();
	raj.getdata();
	
    aayush.setdata();
    aayush.getdata();
    
    pratik.setdata();
	pratik.getdata();
    
    return 0;
}

