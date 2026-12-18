
#include<iomanip>
#include<conio.h>
#include<stdio.h>
#include<iostream>
 void pass_referns(int &a,int &b);
 int main()
 {
    int a=10,b=20;
    int temp;
    temp=a;
    a=b;
    b=temp;
    std::cout<<&a<<std::endl;
    std::cout<<&b<<std::endl;
    pass_referns(a,b);
    return 0;
 }
 void pass_referns(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
    std::cout<<&a<<std::endl;
    std::cout<<&b<<std::endl;
 }
