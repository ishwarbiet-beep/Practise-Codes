
#include<iomanip>
#include<iostream>
double so=23.0034;
double sums(float a,float b)
{
    double division=double(a/b);
    return division; 

}
int main()
{
     double so=0.0;
      std::cout<<so<<'\n';
    int a ,b;
    std::cout<<"enter value of a \n ";
    std::cin>>a;
    std::cout<<"enter value of b \n ";
    std::cin>>b;
    
    double sum=sums(a,b);
    std::cout<<std::fixed<<std::setprecision(4)<<sum;
    return 0;
}