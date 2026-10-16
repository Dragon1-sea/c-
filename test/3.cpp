#include <iostream>
#include "string"
using namespace std;
void Printname(const string& name){
    cout <<name<<endl;
}
int main(){
    string name = "dragon";
    Printname(name);
}