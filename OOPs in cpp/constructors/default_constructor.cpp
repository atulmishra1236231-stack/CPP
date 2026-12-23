#include<iostream>
using namespace std;

class Laptop
{ 
    public:
    string name;
    int price;
    int ram;

    Laptop(string n, int p, int r){ //this is an contructor it is not a default constructor
        name = n;
        price = p;
        ram = r;
    }

};
void pnt(Laptop s){
    cout<<s.name<<"\n"<<s.price<<"\n"<<s.ram; }
    
int main(){
    Laptop L1("vivobook", 65000, 16);
    pnt(L1);
    


}