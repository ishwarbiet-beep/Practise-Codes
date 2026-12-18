
#include<cmath>
#include<iostream>
#include<iomanip>
int main()
{
    double a=90,b=32,hyp=0;
    hyp=sqrt(pow(a,2)+pow(b,2));
    std::cout<<"hypotoneus of the triangle"<<hyp<<'\n';
    if(hyp<10)
    {
        std::cout<<"it is the right angle triangle ";
    }
    else{
        std::cout<<"itis large triangle"<<'\n';
    }
    std::cout<<"it is hypetonenus of triangle";
    return 0;
}