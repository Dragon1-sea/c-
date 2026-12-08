#include <iostream>
#include "string"
using namespace std;
void Printname(const string& name){
    cout <<name<<endl;
}
class Student{
    private:
        string name;
        int age;
    public:
        Student(string n, int m){
            name = n;
            age = m;
        }
        void showInfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
        
};
int main(){
    Student s1("long haiyang", 20);
    s1.showInfo();

}
