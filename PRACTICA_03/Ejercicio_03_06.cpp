#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    int n;
    int total_pan = 0;
    int n1 = 0, n2 = 0, n3 = 0;
    cout << "Total de ninos: ";
    cin >> n;
    
    srand(time(0));
    for (int i = 0; i < n; i++)
{
        int edad = (rand() % 3) + 1;
        if (edad == 1)
{
            total_pan += 6;
            n1++;
        } else if (edad == 2)
{
            total_pan += 3;
            n2++;
        } else
{
            total_pan += 2;
            n3++;
        }
    }
    
    cout << "Ninos de 1 anio: " << n1 << endl;
    cout << "Ninos de 2 anios: " << n2 << endl;
    cout << "Ninos de 3 anios: " << n3 << endl;
    cout << "Total de panales al dia: " << total_pan << endl;
    return 0;
}


