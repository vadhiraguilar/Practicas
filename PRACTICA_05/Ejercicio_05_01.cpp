#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

float generar_precio()
{
    return (rand() % 31) + 20; 
}

void vender(int n)
{
    float subtotal = 0;
    
    for (int i = 0; i < n; i++)
{
        float precio = generar_precio();
        subtotal += precio;
        cout << "Producto " << i + 1 << ": " << precio << " Bs" << endl;
    }
    
    float total_iva = subtotal * 1.13;
    float desc = 0;
    
    if (total_iva > 2500)
{
        desc = total_iva * 0.05;
    }
    
    float cobrar = total_iva - desc;
    
    cout << "\n--- RECIBO ---\n";
    cout << "Subtotal: " << subtotal << " Bs" << endl;
    cout << "Total con IVA: " << total_iva << " Bs" << endl;
    cout << "Descuento: " << desc << " Bs" << endl;
    cout << "Total a pagar: " << cobrar << " Bs" << endl;
}

int main()
{
    srand(time(0));
    int cantidad;
    cout << "Cuantos productos? ";
    cin >> cantidad;
    
    if (cantidad > 0)
{
        vender(cantidad);
    } else
{
        cout << "Cantidad no valida." << endl;
    }
    return 0;
}


