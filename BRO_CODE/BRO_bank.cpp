
#include<iomanip>
#include<iostream>
double getotal(double prices[],int size);
int main()
{
    double prices[]={1,2,3,4,56,9};
    int size=sizeof(prices)/sizeof(sizeof(int));
    double total=getotal(prices,size);
    std::cout<<total;
    
    return 0;
}
double getotal(double prices[],int size){
     double total=0;
    for(int i=0;i<size;i++){
         total += prices[i];
    }
    return total;
}