#include<iostream>
#include<string>
using namespace std;


class Car{
    string name;
    string color;

    public:
    Car(){
        cout<<"constructor without parameter"<<endl;
    }
    Car(string name, string color){
        cout<<"constructor is called object being created.."<<endl;
        this->name = name;
        this->color = color;
    }
    void start(){
        cout<<"Car has start.."<<endl;
    }

    void stop(){
        cout<<"Car has stop.."<<endl;
    }

    // Getter
    string getName(){
        return name;
    }
};
int main(){
    Car c0;//non parameter
    Car c1("tata","Black");//parameter
    Car c2("fortuner", "White");

    cout<<"car name:"<<c1.getName()<<endl;
    return 0;
}