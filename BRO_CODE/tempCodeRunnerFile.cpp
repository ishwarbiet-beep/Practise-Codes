#include<stdio.h>
#include<conio.h>
#include<iostream>

enum QueOperation { enqueueChoice = 1, dequeueChoice = 2, displayChoice = 3 };
int front =0;
int rear=-1;
void enqueue(int* queue,int size ,int element );
void dequeue(int* queue,int size);
void display_op(int* queue ,int size);

int main(){
    int size = 0;
    int choice;
    int element;
    std::cout<<"Enter the size of the queue : \n ";
    std::cin>>size;
    int* queue = new int[size];
    std::cout<<"enter the choice \n ";
    std::cin>>choice;
    switch (choice)
    {
    case enqueueChoice  :{
     std::cout<<"enter the elemnt \n ";
     std::cin>>element;
        enqueue(queue ,size,element);
        std::cout<<"element inseted suceesfully \n ";
        break;
    }
    case dequeueChoice :{
    dequeue(queue , size);
        break;
    }
    case displayChoice :{
         display_op(queue ,size );
         break;
    }
   /*  case jump :{
        delete []queue;
        break;  
    }
    */
    default:
   std::cout<<"give appropirated the operation \n ";
        break;
    }
    delete[] queue;
    return 0;
}
    void enqueue(int* queue,int size ,int element )
    {
        if(rear >= size - 1){
            std::cout<<"oops queue is full increase the size \n ";
        }else {
        rear++;
        queue[rear]=element;
        }
    }
    void dequeue(int* queue,int size){
        if(rear<front){
            std::cout<<"queue is empty \n ";
        }else {
        std::cout<<"elemnt is deleted from the queue is "<<queue[front]  << "\n ";
        ++front;
        }
        
    }
    void display_op(int* queue ,int size){
        if(rear<front){
            std::cout<<"queue is empty \n ";
        }
        else {
        for (int i=front;i<=rear ;i++){
            std::cout<<"elemnt in the queue is : " <<queue[i]<<"\n ";
        }
    }
    }