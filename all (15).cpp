#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x, y;
    cout << "Введите x и y: ";
    cin >> x >> y;
    
    double r = sqrt(x * x + y + y);
    
    if (r > 3 && r < 8)
    {
        cout << "В области" << endl;
    }
    else if (r < 3 || r > 8)
    {
        cout << "Не в области" << endl;
    }
    else 
    {
        cout << "На границе" << endl;
    }
    
    return 0;
}