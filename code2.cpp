#include<iostream>
#include<conio.h>
#include<iomanip>
#include<stdio.h>
int i=0;
void step(int count );
int main()
{
    int count=100;
    step(count);
    return 0;
}
void step(int count )
{
    if(count>0)
    {
        std::cout<<"It is my "<<i++<<" step"<<std::endl;
        step(count-1);
    
        i++;
    
    }
}