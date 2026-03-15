#include<iostream>
using namespace std;
template<typename T> 
T add( T a,T b)
{
cout<<a+b<<endl;
return 0;
}
int main(){
 add(10,20);
 add(10.3,20.3);


}