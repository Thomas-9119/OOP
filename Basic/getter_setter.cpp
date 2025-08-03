#include<iostream>
using namespace std;

class Student{
  string name;
  int age;
  int roll;
  public:
  void setname(string n){
    name=n;
  }
  void setage(int a){
    age=a;
  }
  void setroll(int r){
    roll=r;
  }
  void getname(){
    cout<<name<<endl;
  }
  void getage(){
    cout<<age<<endl;
  }
  void getroll(int pin){
    if(pin==123){
      cout<<roll<<endl;
    }
    return;
  }
};
int main(){
  Student S1;
  S1.setname("Raj");
  S1.getname();
  S1.setroll(43);
  S1.getroll(123);
  

}