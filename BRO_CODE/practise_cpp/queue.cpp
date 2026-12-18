#include<iostream>
#include<stdio.h>
#include<conio.h>
int main(){
    struct node 
    { 
    int  info; 
    struct node  *link ;
    } ; 
    typedef struct node *NODE; 
    NODE first;   
    first = NULL;
   NODE getnode(){
    NODE x;
    x = new node;
    return x;   
   }
   void dispaly(NODE first){
    NODE temp;
    if(first == NULL)
        printf("Queue is empty\n");
    else{
        temp = first;
        while(temp != NULL){
            printf("%d ",temp->info);
            temp = temp->link;
        }
        printf("\n");
    }
   }
   return 0;
}