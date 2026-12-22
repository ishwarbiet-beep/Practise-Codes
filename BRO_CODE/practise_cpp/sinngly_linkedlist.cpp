#include<iomanip>
#include<iostream>
#include<stdio.h> 
struct Node{
    int data;
    Node* next;
};
typedef struct Node* node;
 
 node  first = NULL;

node getnode(){
    node temp;
    temp=new(struct Node);
    if(temp==NULL){
        std::cout<<"Memory not allocated"<<std::endl;
        return NULL;
    }

    return temp;
}

 
void insert(){
   
    std::cout<<"Enter the data to be inserted in the linked list"<<std::endl;
    int value;
    std::cin>>value;
    node x;
    x=getnode();
    x->data=value;
    x->next=first;
    first=x;


}
 
void display(){
    node temp=first;
    if(first==NULL){
        std::cout<<"Linked list is empty"<<std::endl;
        return;
    }
    std::cout<<"The elements in the linked list are:"<<std::endl;
    while(temp!=NULL){
        std::cout<<temp->data<<" ";
        std::cout << std::endl;
        temp=temp->next;
    }
}
 void delete_front(){

    if(first==NULL){
        std::cout<<"Linked list is empty"<<std::endl;
        return;
    }
    node temp;
    temp=first;
    first=first->next;
    delete temp;
 }
   enum menu{
    insertlist=1,
    displaylist,
    d30,
    goback
   };
 int main(){
    int choice;
    while(1){
        std::cout<<"Enter your choice:"<<std::endl;
        std::cout<<"1. Insert"<<std::endl;
        std::cout<<"2. Display"<<std::endl;
        std::cout<<"3. Delete"<<std::endl;
        std::cout<<"4. Exit"<<std::endl;
        std::cin>>choice;
        switch(choice){
            case insertlist:
                insert();
                break;
            case displaylist:
                display();
                break;
            case d30:
                delete_front();
                break;
            case goback:
                return 0;
            default:
                std::cout<<"Invalid choice"<<std::endl;
        }
    }
    return 0;
}