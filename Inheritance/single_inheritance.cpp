#include<iostream>
using namespace std;

class Human{
  protected:
  string name;
  public:
  int age;

  ~Human(){
    cout<<"Hello Human"<<endl;
  }
};

class Student: public Human{
  int roll_no;
  int grade;
  public:

  ~Student(){
    cout<<"Hello Student"<<endl;
  }
};
int main(){
  Student A1;
  return 0;
}