#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    srand(time(0));
    int n = (rand() % 10) + 1;
    int f = 1;
    
    for (int i = 1; i <= n; i++)
{
        f = f * i;
    }
    
    cout << "Numero generado: " << n << endl;
    cout << "Su factorial es: " << f << endl;
    return 0;
}


