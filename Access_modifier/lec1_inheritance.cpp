#include<iostream>
using namespace std;
class Human{
  public:
  string name;
  int age;
};
class Student:public Human{
  public:
  int fees;
  int marks;
};
int main(){
  Student S1;
  S1.fees=400;
  cout<<S1.fees<<endl;
  return 0;
}