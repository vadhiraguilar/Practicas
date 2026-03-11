#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    int n;
    int c_primos = 0;
    cout << "Cantidad de numeros: ";
    cin >> n;
    
    srand(time(0));
    for (int i = 0; i < n; i++)
{
        int num = (rand() % 10000) + 1;
        bool primo = true;
        
        if (num <= 1) primo = false;
        for (int j = 2; j < num; j++)
{
            if (num % j == 0)
{
                primo = false;
                break;
            }
        }
        
        if (primo) c_primos++;
    }
    
    cout << "Son primos: " << c_primos << " numeros" << endl;
    return 0;
}


