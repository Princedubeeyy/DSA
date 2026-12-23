#include<conio.h>
#include<iostream.h>
class Complex
{
int a,b;

public:
void set(int x ,int y)
{
a=x,b=y;
}
public:
void show()
{
   cout<<"value of real part \t "<<a<<" \nvalue of imaginary part \t "<<b;
}
};

void main()
{
clrscr();
Complex s1;
//cout<<" passing the value for complex number \n";
s1.set(5,4);
s1.show();
getch();
}