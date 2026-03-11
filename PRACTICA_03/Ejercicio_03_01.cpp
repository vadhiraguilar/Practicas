#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    int n;
    int pares = 0;
    cout << "Numero de lanzamientos del dado: ";
    cin >> n;
    
    srand(time(0));
    for (int i = 0; i < n; i++)
{
        int dado = (rand() % 6) + 1;
        if (dado % 2 == 0)
{
            pares++;
        }
    }
    
    cout << "Salieron caras pares: " << pares << " veces" << endl;
    return 0;
}


