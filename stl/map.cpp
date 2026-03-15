#include<map>
#include<iostream>
using namespace std;
int main(){
map<int,string>m;
m[101]="Ram";
m[102]="Shyam";
m[103]="Mohan";
for(pair<int,string> x:m){
    cout<<" roll : "<<x.first<<" name : "<<x.second;
    cout<<endl;
}




}
