#include<iostream>
#include<iomanip>
#include<stdio.h>
int factorial(int n);
int main()
{
    int n;
    std::cout<<"Enter the number: ";
    std::cin>>n;
    std::cout<<"The factorial of "<<n<<" is: "<<factorial(n);
    return 0;
}
int factorial(int n)
{
    if(n==0)
    {
        return 1;
    }
    else
    {
        return n*factorial(n-1);
    }
}
