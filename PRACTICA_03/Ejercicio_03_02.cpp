#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    int n;
    int caras = 0;
    int cruces = 0;
    
    cout << "Lanzamientos de la moneda: ";
    cin >> n;
    
    if (n > 0)
{
        srand(time(0));
        for (int i = 0; i < n; i++)
{
            int res = rand() % 2;
            if (res == 0) caras++;
            else cruces++;
        }
        
        float p_caras = (caras * 100.0) / n;
        float p_cruces = (cruces * 100.0) / n;
        
        cout << "Caras: " << caras << " (" << p_caras << "%)" << endl;
        cout << "Cruces: " << cruces << " (" << p_cruces << "%)" << endl;
    }
    return 0;
}


