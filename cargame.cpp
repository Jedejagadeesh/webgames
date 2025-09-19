#include <iostream>
#include <windows.h>  // For Sleep() and system("cls")
using namespace std;

// Function to draw bus at a given horizontal position
void drawBus(int position) {
    for (int i = 0; i < position; i++) {
        cout <<" ";
    }
   cout << "      ______\n";
    for (int i = 0; i < position; i++) {
        cout << " ";
    }
    cout << " ___//__|__\\___\n";
    for (int i = 0; i < position; i++) {
        cout << " ";
    }
    cout << "|   _     _   |\n";
    for (int i = 0; i < position; i++) {
        cout << " ";
    }
    cout << "'--(o)---(o)--'\n";
}
int main() {
    int screenWidth = 80; // Change this based on your console width
int count=0;
    for (int pos = 0; pos < screenWidth - 20; pos++) {
        system("cls");    // Clear the screen
        drawBus(pos);
		Sleep(100);      // Draw the bus at current position
            count++;    // Delay for animation speed
    }
    cout << "\n\n?? The bus has reached its destination! int this seconds==>"<<count;
    return 0;
}
