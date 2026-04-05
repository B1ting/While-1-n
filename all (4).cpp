/* A, B целые числа. A <= B. Вывести на экран квадраты всех чисел.*/

#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "a = ", "b = ";
    cin >> a >> b;
    for( ; a <= b; a++)
        cout << a*a;
    return 0;
}