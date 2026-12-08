#include <iostream>
#include "string"
#include <vector>
using namespace std;

void Printname(const string& name){
    cout <<name<<endl;
}
//基础学生类
class Student{
    private:
        int m_id;
        string m_name;
        int m_age;
        bool m_gender;
        int m_grade; 
    public:
        Student(int id, string name, int age, bool gender, int grade )
        :m_id(id),m_name(name),m_age(age),m_gender(gender),m_grade(grade) {}

        void print_massage()const{
            cout <<"id:"<<m_id<<endl;
            cout <<"name:"<<m_name<<endl;
            cout <<"age:"<<m_age<<endl;
            cout <<"gender:"<<m_gender<<endl;
            cout <<"grade:"<<m_grade<<endl;
        }
        int student_getid(){
            return m_id;
        }
       
};

int main(){
    Student s1(1,"dragon",24,0,100);
    s1.print_massage();
 
}   
