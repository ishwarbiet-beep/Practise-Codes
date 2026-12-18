
#include<iomanip>
#include<iostream>
int main()
{
    double element;
    int position=-1;
    double prices[]={1,2,3,4,56,9};
    int size = sizeof(prices)/sizeof(prices[0]);


    std::cout<<"enter the elemnt search in array";
    std::cin>>element;
    for(int i=0;i<size;i++){
        if(element==prices[i]){
         position=i;
         break;
        }
    }
    if (position != -1) {
        std::cout << "Element " << element << " found at position " <<position<< "\n";
    } else {
        std::cout << "Element " << element << " not found in array\n";
    }
    return 0;
}
