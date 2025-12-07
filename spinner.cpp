#include <iostream>
#include <unistd.h>

using namespace std;

int main() {
    
    char spinner[] = {'|', '/', '-', '\\'};
    int i = 0;
    
    while (true)
    {
        cout << "\033[2J\033[H"; // Clear screen and move cursor to home position
        cout << "Loading... " << spinner[i % 4] << endl;
        i++;
        usleep(100000); // Sleep for 200 milliseconds
    }

    
    return 0;
}