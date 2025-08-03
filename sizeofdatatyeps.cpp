#include<iostream>
using namespace std;
int main(){
	int num=10;
	float f=3.3;
	char c='s';
	double d=10.5;
	bool b=true;
	cout<<"size of int :"<<sizeof(num)<<" bytes"<<endl;
	cout<<"size of float :"<<sizeof(f)<<" bytes"<<endl;
	cout<<"size of char :"<<sizeof(c)<<" bytes"<<endl;
	cout<<"size of double:"<<sizeof(d)<<" bytes"<<endl;
	cout<<"size of bool :"<<sizeof(b)<<" bytes"<<endl;
	return 0;
}
