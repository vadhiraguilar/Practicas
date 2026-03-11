#include <iostream>
using namespace std;

void sueldo_vendedora(int n)
{
    float basico, ventas;
    cout << "\nVendedora " << n << endl;
    cout << "Sueldo basico: ";
    cin >> basico;
    cout << "Total de ventas: ";
    cin >> ventas;
    
    float comision = ventas * 0.10;
    float total = basico + comision;
    
    cout << "Comision: " << comision << " Bs" << endl;
    cout << "Sueldo total: " << total << " Bs" << endl;
}

int main()
{
    int n;
    cout << "Cuantas vendedoras hay? ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        sueldo_vendedora(i);
    }
    return 0;
}


