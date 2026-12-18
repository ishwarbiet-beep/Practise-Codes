
#include<iomanip>
#include<iostream>
int main(){
    int a=20;
    std::string ishwar[]={"ishwarraddi","gurunath","sangeeta","sangmesh"};
   std::string *pishwar=ishwar;
    int *pa=&a;
    std::cout<<*pishwar<<"\n";
    std::cout<<*pa;
    return 0;
}