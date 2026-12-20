#include<iostream>
using namespace std;
class Student{ //student is new data type
public:
    string name;
    int enroll;
    float gpa;
};

int main(){
    Student s1;
    s1.name = "Atul Mishra";
    s1.enroll = 123;
    s1.gpa = 8.5;
    cout<<s1.name<<"\n"<<s1.enroll<<"\n"<<s1.gpa; 
}