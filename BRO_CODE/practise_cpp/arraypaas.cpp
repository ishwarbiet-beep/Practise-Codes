#include<stdio.h>
#include<iostream>    
void display(int arr[],int* ptr);                  
int main (){
    int arr[5]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    int *ptr=&size;
    std::cout<<"elements in array are : "<<std::endl;
    display(arr,ptr);
    return 0;
}
void display(int arr[],int* ptr){
    for(int i=0;i<*ptr;i++){
        std::cout<<arr[i]<<std::endl;
    }
}
