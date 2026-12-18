
/* simple calculator 
        using a c++ program*/
#include<iostream>
#include<iostream>
#include<cmath>
int main()
{
    using namespace std;
    double a;
    double b;
    int choice;
    cout<<"enter the value of a "<<'\n';
    std::cin>>a;
    cout<<"enter the value of b"<<'\n';
    std::cin>>b;
    std::cout<<"enter the choice";
    std::cin>>choice;
    switch (choice)
    {
    case 1 :{
        std::cout<<"addition of two numbers"<<a+b;
        break;
    }
    case 2:{
        std::cout<<"subtraction of two numbers"<<a-b;
        break;
    }
    
    default:{
        std::cout<<"invalid of use choice";
    }
        break;
    }


}