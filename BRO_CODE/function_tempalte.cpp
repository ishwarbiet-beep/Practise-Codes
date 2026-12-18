functio#include<conio.h>
#include<iostream>
#include<stdio.h>
template <typename T , typename u> 
 auto sum(T a, u b)
{
    return a+b;
}   
int main()
{
    int a=10,b=20;
    std::cout<<"Sum of two integers is: "<<sum(a,b)<<std::endl;
  
    std::cout<<"Sum of two chars is: "<<sum(2,3)<<std::endl;
    return 0;
} 