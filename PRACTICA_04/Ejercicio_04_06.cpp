#include <iostream>
using namespace std;

int sumar(int n)
{
    int s = 0;
    for (int i = 1; i <= n; i++)
{
        s += i;
    }
    return s;
}

int main()
{
    int n;
    cout << "Hasta que numero quieres sumar? ";
    cin >> n;
    
    cout << "La suma es: " << sumar(n) << endl;
    return 0;
}


