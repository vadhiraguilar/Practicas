#include <iostream>
using namespace std;
int main()
{
    float precio;
    cout << "Ingresa el precio del producto: ";
    cin >> precio;
    
    float final = precio + (precio * 0.13); // IVA del 13%
    cout << "El total con 13% de IVA es: " << final << endl;
    return 0;
}


