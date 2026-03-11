#include <iostream>
using namespace std;
int main()
{
    int edad;
    cout << "Ingresa tu edad: ";
    cin >> edad;
    
    if (edad >= 18 && edad <= 25)
{
        cout << "Estas en el rango de 18 a 25 anios" << endl;
    } else
{
        cout << "No estas en el rango" << endl;
    }
    return 0;
}


