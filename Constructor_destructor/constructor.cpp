#include<iostream>
using namespace std;

class account{
  string name;
  int ac_no;
  int pin;

  //default constructor
  public:
  account(){
    name="Raj";
    ac_no=8556;
    pin=9642;
  }

  //parameterized constructor
  account(string n,int a,int b){
    name=n;
    ac_no=a;
    pin=b;
  }
  void display(){
    cout<<name<<" "<<ac_no<<" "<<pin<<endl;
  }
};
int main(){
  account A1;
  account A2("reshmi",789,631);
  A1.display();
  A2.display();
  
  return 0;
}