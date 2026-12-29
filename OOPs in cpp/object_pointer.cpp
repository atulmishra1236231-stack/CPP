#include<iostream>
using namespace std;

class Mobile{
public:

string name;
int price;
Mobile(){

}

Mobile(string n, int p){
    name = n;
    price = p;
}


void show(){
cout<<name<<"\n"<<price;
}
};
int main(){

    // int x = 5;
    // int*p = &x;
    // cout<<*p;
    Mobile M1("vivo y51", 30000);
    //M1.show();
    Mobile* po = &M1;
    (*po).price = 33000;
   cout<<(*po).name<<endl; //object pointer
   cout<<(*po).price; //object pointer
}
