#include<iostream>
#include<stdio.h>
#include<conio.h>
int main()  

{
    int size;
    int arr[size];
    std::cout<<"Enter the size of array: ";
    std::cin>>size;

    int *parr=new int [size];
    std::cout<<"Enter the elements of array: ";
    for(int i=0;i<size;i++)     
    
    {
        std::cin>>parr[i];
    }
    std::cout<<"The elements of array are: ";
    for(int i=0;i<size;i++)     
    {
        std::cout<<parr[i]<<" ";
    }
    delete[] parr;  
}