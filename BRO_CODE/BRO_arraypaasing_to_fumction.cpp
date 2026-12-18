
#include<iomanip>
#include<iostream>
// int sort(int array[],int size)
int sort(int arr[],int size);
int main(){
    int n ,elemnt;
    int ar[]={12,34,55,23,11,33,223};
    int size=sizeof(ar)/sizeof(ar[1]);
    std::cout<<"size of the array is the \n ";
     sort(ar,size);
}
int sort(int arr[],int size){
    for(int i=0;i<size;i++){
        for(int j=0;j<size-1-i;j++){
            if(j[i]<j[i+1]){
                temp=j[i];
                j[i]=j[i+1];
                j[i+1]=temp;
            }
        }
    }
for(int i=0;i<n;i++){
    std::cout<<arr[i];
}
}