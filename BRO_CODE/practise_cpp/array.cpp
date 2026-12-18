#include<iostream>
#include<stdio.h>
     
int insert(int array[],int n,int pos,int ele);
void dete(int array[],int n,int pos);
int main(){
    int n=5;
    int array[100]={1,2,3,4,5};
    int ele,pos;
    std::cout<<"enter the elemnt to insert into array \n ";
    std::cin>>ele;
    std::cout<<"enter the position \n ";
    std::cin>>pos;
    // insertion logic is move the array elemnt postion to +1 for adding one position forward
    dete(array,n,pos);
    insert(array,n,pos,ele);
    
}
    int insert(int array[],int n,int pos,int ele){
    if(pos>=5 || pos<0){
        std::cout<<"invalid position";
        return 0;
    }
    for(int i =n;i>pos-1;i--){
        array[i]=array[i+1];
    } 
    array[pos]=ele;
    n++;
    if(pos>=5 || pos<0){
        std::cout<<"invalid position";
        return 0;
    }
    for(int i=0;i<n;i++){
        std::cout<<array[i];
        std::cout<<"    ";
    }
}   
    void dete(int array[],int n,int pos){
    for(int i=pos-1;i<n-1;i++){
        array[i]=array[i+1];
    }
    n--;
}