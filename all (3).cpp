#include <iostream>
using namespace std;
int main()
{
    for(int i = 1; i <= 4; ++i, cout << endl) // внеш.
        for(int i = 1, i <= 5, ++i) // внутр.
            cout << 2"\t";
    return 0;
}