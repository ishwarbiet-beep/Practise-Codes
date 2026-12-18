#include <iostream>
#include <windows.h>
#include <thread>
#include <chrono>

int main() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    int colors[] = {10, 11, 12, 13, 14, 15}; // Bright colors
    const int width = 30;

    for (int step = 0; step < 60; ++step) {
        int pos = step % (width + 1);
        int color = colors[(step / 5) % 6];

        std::cout << "\r[";
        for (int i = 0; i <= width; ++i) {
            if (i == pos) {
                SetConsoleTextAttribute(hConsole, color);
                std::cout << "O";
                SetConsoleTextAttribute(hConsole, 7); // Reset to light gray
            } else {
                std::cout << " ";
            }
        }
        std::cout << "]" << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
    }

    SetConsoleTextAttribute(hConsole, 7);
    std::cout << "\nDone!\n";
    return 0;
}