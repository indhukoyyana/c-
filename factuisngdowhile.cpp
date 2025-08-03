#include <iostream>
using namespace std;

int main() {
   int n,fact=1,i=1;
   cin>>n;
   do{
   	fact=fact*i;
   	i++;
   }while(i<=n);
   cout<<"factorial of "<<n<<"is "<<fact<<endl;
}

