#include <iostream>
#include <unistd.h>


using namespace std;
int main()
{
    int Pos = 0;

    while  (true)
    {
     cout << "\033[2J\033[H";
     
     for (int i = 0; i < Pos; i++)
                cout << "█";

        cout << endl;

        Pos++;

        if (Pos > 400 ) Pos = 0;

        usleep(500000);

    }
    

}