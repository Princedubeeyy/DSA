#include<iostream>
using namespace std;

class Student{
private:
    string name;
    public:
    float cgpa;
};

int main(){
    Student s1;
    // s1.name = "John";
    s1.cgpa = 8.5;
    cout<<s1.cgpa<<endl;

    return 0;
}