#include <iostream>
#include <iomanip>
#include <string>
int main()
{
    int age;
    std::string name ;
    std::cout<<"entert the age";
    std::cin>>age;
    std::cout<< "enter the name ";
    std::getline(std::cin>>std::ws,name);
    std::cout<<name<<'\n';
    std::cout<<age;
    return 0; // optional but good practice
}