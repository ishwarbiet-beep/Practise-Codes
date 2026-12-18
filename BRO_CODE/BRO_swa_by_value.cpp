//   by the by in c++ we are only dealin woth the value at the time of swaping the value by using the function we are 
/* we are only passsing the value then we wull make convert 
those in to the desired data , so from that paaing value onlly possile if we pass the addess of the variable */
#include<iomanip>
#include<iostream>
void swap(std::string &x,std::string &y);
int main()
{
    std::string x="10";
    std::string y="20";

    swap(x,y);
    std::cout<<&x;
 
    std::cout<<&y;
    std::cout<<y<<"\n";
    return 0;
}
void swap(std::string &x,std::string &y){
    std::string temp;
    temp=x;
    x=y;
    y=temp;
}