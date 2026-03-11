#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    int n;
    cout << "Cantidad de numeros (N): ";
    cin >> n;
    if (n > 0)
{
        srand(time(0));
        int suma = 0, mayor, menor;
        for (int i = 0; i < n; i++)
{
            int num = (rand() % 1000) + 1;
            suma += num;
            
            if (i == 0)
{
                mayor = num;
                menor = num;
            } else
{
                if (num > mayor) mayor = num;
                if (num < menor) menor = num;
            }
        }
        
        float prom = (float)suma / n;
        cout << "Suma: " << suma << endl;
        cout << "Promedio: " << prom << endl;
        cout << "Mayor: " << mayor << endl;
        cout << "Menor: " << menor << endl;
    }
    return 0;
}


