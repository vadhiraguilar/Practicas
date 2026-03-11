#include <iostream>
using namespace std;
int main()
{
    int n;
    float pre, subt = 0;
    
    cout << "Cuantos productos? ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        cout << "Precio del producto " << i << ": ";
        cin >> pre;
        subt = subt + pre;
    }
    
    float total = subt * 1.13;
    float desc = 0;
    
    if (total > 2500)
{
        desc = total * 0.05;
    }
    
    float a_pagar = total - desc;
    
    cout << "Total con IVA: " << total << endl;
    cout << "Descuento: " << desc << endl;
    cout << "A pagar: " << a_pagar << endl;
    return 0;
}


