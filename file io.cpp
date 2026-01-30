#include<iostream>
#include<fstream>
using namespace std;

int main(){
	/*string st= "prashant rajput";
	ofstream out("file.txt");
	out<<st;*/
	
	string st2;
	ifstream in("file.txt");
	getline(in,st2);
	cout<<st2;
	return 0;
}
