#include<iostream>
#include<stdio.h>
int main(){
    int max ;
    int top=-1;
    std::cout << "Enter the maximum size of the stack: ";
    std::cin >> max;    
    int* stack = new int[max];
    int choice;
      std::cout << "Enter your choice (\n 1: Push ,\n 2: Pop,\n 3: Display,\n 4: Exit): ";
        std::cin >> choice;
    enum Stackfunction { PUSH = 1, POP, DISPLAY, EXIT };
       
    while (true) {
         std::cout << "Enter your choice (1: Push, 2: Pop, 3: Display, 4: Exit): ";
        std::cin >> choice;
    switch (choice) {
        case PUSH:
            if (top == max - 1) {
                std::cout << "Stack overflow! Cannot push element." << std::endl;
            } else {
                int element;
                std::cout << "Enter element to push: ";
                std::cin >> element;
                stack[top++] = element;
                std::cout << "Element pushed: " << element << std::endl;
            }break;
        case POP:
            if (top == -1) {
                std::cout << "Stack underflow! Cannot pop element." << std::endl;
            } else {
                int poppedElement = stack[top--];
                std::cout << "Element popped: " << poppedElement << std::endl;
            }break;
        case DISPLAY:
            if (top == -1) {
                std::cout << "Stack is empty." << std::endl;
            } else {
                std::cout << "Stack elements: ";
                for (int i = top; i >= 0; i--) {
                    std::cout << stack[i] << " ";
                }
                std::cout << std::endl;
            }
            break;
        case EXIT:
            delete[] stack; // Free the allocated memory
            return 0;
        default:
            std::cout << "Invalid choice! Please try again." << std::endl;
    }
    }

    
}