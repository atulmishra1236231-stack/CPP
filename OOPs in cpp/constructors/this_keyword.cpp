#include<iostream>
using namespace std;
class Boy{
    public:
    string name;
    int age;
    float hight;
    Boy(string name, int age, float hight){
        this->name = name;
        this->age = age;
        this->hight = hight;
    }

};
void pnt(Boy s){
    cout<<s.name<<"\n"<<s.age<<"\n"<<s.hight<<endl; }
int main(){
    Boy a("atul", 20, 5.5);
    pnt(a);
    

}