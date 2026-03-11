#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Ingresa un numero del 1 al 10: ";
    cin >> n;
    
    if (n >= 1 && n <= 10)
{
        cout << "Tabla del " << n << ":" << endl;
        for (int i = 1; i <= 10; i++)
{
            cout << n << " x " << i << " = " << (n * i) << endl;
        }
    } else
{
        cout << "El numero debe estar entre 1 y 10." << endl;
    }
    return 0;
}


