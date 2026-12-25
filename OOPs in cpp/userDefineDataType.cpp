#include<iostream>
using namespace std;
class Student{ //student is new data type
public:
    string name;
    int enroll;
    float gpa;
};
void pnt(Student s){
    cout<<s.name<<"\n"<<s.enroll<<"\n"<<s.gpa; 
}
int main(){
    Student s1;
    s1.name = "Atul Mishra";
    s1.enroll = 123;
    s1.gpa = 8.5;
    pnt(s1);
}