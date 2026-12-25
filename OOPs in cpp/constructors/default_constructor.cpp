#include<iostream>
using namespace std;

class Laptop
{ 
    public:
    string name;
    int price;
    int ram;
    string cpu;
    Laptop(){
                  //defalut constructor
    }
    Laptop(string n, int p, int r){ //this is an contructor it is not a default constructor
        name = n;                  //it is parametrized constructor
        price = p;
        ram = r;
    }

};
void pnt(Laptop s){
    cout<<s.name<<"\n"<<s.price<<"\n"<<s.ram<<endl; }

void say(string s){
    cout<<s<<endl;
}
    
int main(){

    cout<<"this is parameterzed constructor"<<endl;
    Laptop L1("vivobook", 65000, 16); 
    //over write price 65000 to 70000
    L1.price = 70000;
    pnt(L1);
    cout<<"\nthis is dfault constructor"<<endl;


    Laptop l2;
    l2.name = "mac book";
    l2.price = 100000;
    l2.ram = 8;
    pnt(l2);


    say("deep copy");
    Laptop l3 = l2;  //deep copy of l2
    l3.price = 80000;
    pnt(l3);

    
    say("this is copy constructor");
    Laptop l4(L1); // copy constructor
    pnt(l4);
    


}