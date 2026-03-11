#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
using namespace std;

void reporte(string carrera, int sem, int mat)
{
    float costo = mat * 525.0;
    
    cout << "Carrera: " << carrera << endl;
    cout << "Semestre: " << sem << endl;
    cout << "Materias: " << mat << endl;
    cout << "Total a pagar: " << costo << " Bs" << endl << endl;
}

int main()
{
    srand(time(0));
    int n;
    cout << "Numero de estudiantes: ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        int c_rand = rand() % 4;
        string carrera = "";
        if (c_rand == 0) carrera = "Sistemas";
        else if (c_rand == 1) carrera = "Diseno";
        else if (c_rand == 2) carrera = "Administracion";
        else carrera = "Civil";
        
        int sem = (rand() % 4) + 2; 
        int mat = (rand() % 4) + 3; 
        
        cout << "- Estudiante " << i << " -" << endl;
        reporte(carrera, sem, mat);
    }
    return 0;
}


