
#include<iomanip>
#include<iostream>
void swap(const std::string &x,const std::string &y);
int main()
{
    std::string x="10";
    std::string y="20";

    swap(x,y);
    std::cout<<&x;
 
    std::cout<<&y;
    std::cout<<y<<"\n";
    return 0;}