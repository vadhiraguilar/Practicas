#include <iostream>
using namespace std;

void convertir(float bs)
{
    float oficial = bs / 6.96;
    float paralelo = bs / 8.50;
    cout << "En dolar oficial: $" << oficial << endl;
    cout << "En dolar paralelo: $" << paralelo << endl;
}

int main()
{
    float bs;
    cout << "Cuantos bolivianos tienes? ";
    cin >> bs;
    convertir(bs);
    return 0;
}


