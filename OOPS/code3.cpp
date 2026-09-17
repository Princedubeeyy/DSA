#include<iostream>
#include<string>
using namespace std;

class Student{
    string name;
    float cgpa;

    public:
    void getPerentage(){
        cout<<(cgpa*10)<<"%"<<endl;

    }

    // setter
    void setName(string nameval){
    name = nameVal;
}

void setCgpa(string cgpaVal){
    cgpa = cgpaVal;
}
// Getter
string getName(){
    return name;
}

float getCgpa(){
    
}

int main(){
    
    return 0;
}