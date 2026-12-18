#include <iostream>

int main() {
    // int *ptr;
    int n=0;
    int* ptr =&n;
    std::cout<<"address n is  is "<<&n<<std::endl;
    std::cout<<"address the pointer is "<<ptr<<std::endl;
    std::cout<<"value of the pointer is "<<*ptr<<std::endl;

    return 0;
}
