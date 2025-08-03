#include<iostream>
using namespace std;

class Student{

  public:
  string name;
  int age;
  int roll;
};

int main(){

  Student S1;
  S1.name="Raj";
  cout<<S1.name<<endl;

  return 0;
}