#include<iomanip>
#include<iostream>
#include<stdio.h>
class human {
    public :
    int age =12 ;
    std::string name ="ishwar";
    std::string occupation ="farmiig";
     void display(std::string name ){
        std::cout<<"\n hey i first time living in the earth  \n "<<name;
     }
     void display2(){
        std::string array[20] ;//= {"ishwar","kumar","singh","is","a","good","boy"};
        fill(array,array+5,"ishwar");
         fill(array+5,array+10,"sangmesh");
          fill(array+10,array+15,"gurunath");
           fill(array+15,array+20,"purnima");
        for(std::string arrays:array){
         std::cout<< arrays<<"\n";
        }
     }

};


int main(){
    human h1;
   h1.display("ishwar");
    h1.display2();
    return 0;
}
