#include<stdio.h>
#include<iostream>
struct struct1
{
    int a;
    char b;
    float c;
};     
int main()
{   
    int SIZE;
    std::cout<<"Enter the size of array: ";     
    std::cin>>SIZE;
    *p=new int [SIZE];  
    struct1 p[];
    for(int i=0;i<SIZE;i++)
    {
        std::cout<<"Enter the value of a: ";
        std::cin>>p[i].a;
        std::cout<<"Enter the value of b: ";
        std::cin>>p[i].b;
        std::cout<<"Enter the value of c: ";        
        std::cin>>p[i].c;
    }   
    
    return 0;
} 