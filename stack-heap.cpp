#include<iostream> 
using namespace std;
int main()
{
	int x=5; // store in stack memory
	int *ptr_to_int=new int(5); //store in heop memory
	cout<<ptr_to_int<< endl;
	cout<<*ptr_to_int<<endl;
	delete ptr_to_int; //delete call ni kiya toh memeory space clear ni hoga and further data insert krne m problem hoga
	cout<<ptr_to_int<< endl;
	cout<<*ptr_to_int<<endl;
	double *array= new double(4);
	array[0]=1;
	array[1]=2;
	array[2]=3;
	for(int i=0;i<3;i++){
		cout<<array[i]<<endl;
	}
	delete array;
	for(int i=0;i<3;i++){
		cout<<array[i]<<endl;
	}	
}
