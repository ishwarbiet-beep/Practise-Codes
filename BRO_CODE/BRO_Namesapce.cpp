
#include<iostream>
#include<string>
#include<iomanip>
namespace first{
    std::string name="ishwar"; 

}
namespace second{
    std::string name="sangmesh"; 

}
int main()
{
    std::string name="deepak";
    std::cout<<name<<'\n';
    using namespace std ;
    using namespace first;
    cout<<first::name<<'\n';
    using namespace second;
    cout<<second::name;
    return 0;
}
