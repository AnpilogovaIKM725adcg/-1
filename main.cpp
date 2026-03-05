#include <iostream>
using namespace std;

int main()
{
    int x;
    int min1 = 1000000, min2 = 1000000;
    cout << "Введіть три числа: " << endl;

    for(int i = 0; i < 3; i++)
        {
        cin >> x;

        if (x < min1)
            {
            min2 = min1;
            min1 = x;
            }
        else if (x < min2)
            {
            min2 = x;
            }
        }

    cout << "Різниця: " << min2 - min1 << endl;
}