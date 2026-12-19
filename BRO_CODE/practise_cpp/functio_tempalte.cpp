#include<stdio.h>
#include<iostream>
template <typename T>
T max(T a,T b){
    return (a>b)?a:b;
}
int main(){
    std::cout<<max(1,2)<<std::endl;
    std::cout<<max(1.5,2.5)<<std::endl;
    std::cout<<max('a','b')<<std::endl;
    return 0;
}