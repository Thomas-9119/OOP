#include<iostream>
using namespace std;

class Student{
  public:
  string name;
  int age;
  int roll;
  string grade;
};
int main(){
  Student *s = new Student;
  (*s).name="Raj";
  cout<<s->name<<endl;
  


  return 0;
}