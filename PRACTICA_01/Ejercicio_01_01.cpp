#include <iostream>
using namespace std;
int main()
{
    float a, b;
    cout << "Ingresa el primer numero: ";
    cin >> a;
    cout << "Ingresa el segundo numero: ";
    cin >> b;
    
    cout << "La suma es: " << a + b << endl;
    cout << "La resta es: " << a - b << endl;
    cout << "La multiplicacion es: " << a * b << endl;
    
    if (b != 0)
{
        cout << "La division es: " << a / b << endl;
    } else
{
        cout << "No se puede dividir entre cero" << endl;
    }
    return 0;
}


