#include <iostream>
using namespace std;
int main()
{
    int num;
    int suma = 0;
    
    cout << "Ingresa un numero positivo: ";
    cin >> num;
    
    for (int i = 1; i < num; i++)
{
        if (num % i == 0)
{
            suma += i;
        }
    }
    
    if (suma == num && num > 0)
{
        cout << "Es un numero perfecto" << endl;
    } else
{
        cout << "No es un numero perfecto" << endl;
    }
    return 0;
}


