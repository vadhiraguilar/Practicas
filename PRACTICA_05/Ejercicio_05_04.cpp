#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

void promo_tigo(int id, int saldo)
{
    int tarjetas[3] =
{10, 30, 50};
    int costo = tarjetas[rand() % 3];
    
    int cuantas = saldo / costo;
    int sobra = saldo % costo;
    
    cout << "Cliente " << id << " - Saldo inicial: " << saldo << " Bs" << endl;
    cout << "Tipo de tarjeta obtenida: " << costo << " Bs" << endl;
    cout << "Tarjetas compradas: " << cuantas << endl;
    cout << "Saldo que sobra: " << sobra << " Bs" << endl << endl;
}

int main()
{
    srand(time(0));
    int n;
    cout << "Numero de clientes: ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        int saldo = (rand() % 991) + 10;
        promo_tigo(i, saldo);
    }
    return 0;
}


