#include <iostream>

using namespace std;

void ejemploPunterosSimples();
void ejemploMatrizDinamica();

int main() {
    int opcion;
    do {
        cout << "\n--- MENU DE PUNTEROS DINAMICOS ---" << endl;
        cout << "1. Ejemplo de Punteros Simples (Conceptos basicos)" << endl;
        cout << "2. Ejemplo de Matriz Dinamica (Estudiantes y Notas)" << endl;
        cout << "3. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: ejemploPunterosSimples(); break;
            case 2: ejemploMatrizDinamica(); break;
            case 3: cout << "Saliendo..." << endl; break;
            default: cout << "Opcion no valida." << endl;
        }
    } while (opcion != 3);

    return 0;
}

// Basado en el Video 1: Conceptos de direccion (&) e indireccion (*)
void ejemploPunterosSimples() {
    int edad = 25;
    int *p_edad = &edad; // El puntero apunta a la direccion de memoria de 'edad'

    cout << "\n--- Punteros Simples ---" << endl;
    cout << "Valor de edad: " << edad << endl;
    cout << "Direccion de edad (&edad): " << &edad << endl;
    cout << "Valor a traves del puntero (*p_edad): " << *p_edad << endl;

    // Cambiando el valor a traves del puntero
    *p_edad = 40;
    cout << "Nuevo valor de edad tras cambio en puntero: " << edad << endl;
}

// Basado en el Video 2: Uso de 'new', 'delete' y matrices dinamicas
void ejemploMatrizDinamica() {
    int filas, columnas;
    int **pm_notas; // Puntero doble para manejar la matriz

    cout << "\n--- Matriz Dinamica (Estudiantes y Notas) ---" << endl;
    cout << "Ingrese la cantidad de estudiantes (filas): ";
    cin >> filas;
    cout << "Ingrese la cantidad de notas por estudiante (columnas): ";
    cin >> columnas;

    // 1. Reservar memoria para las filas (punteros a punteros)
    pm_notas = new int*[filas];

    // 2. Reservar memoria para las columnas de cada fila
    for (int i = 0; i < filas; i++) {
        pm_notas[i] = new int[columnas];
    }

    // 3. Ingreso de datos
    for (int i = 0; i < filas; i++) {
        cout << "Estudiante [" << i << "]:" << endl;
        for (int j = 0; j < columnas; j++) {
            cout << "  Nota [" << j << "]: ";
            // Acceso mediante notacion de matriz (equivalente a punteros)
            cin >> pm_notas[i][j]; 
        }
    }

    // 4. Mostrar datos
    cout << "\n--- Notas Registradas ---" << endl;
    for (int i = 0; i < filas; i++) {
        cout << "Estudiante " << i << ": ";
        for (int j = 0; j < columnas; j++) {
            cout << pm_notas[i][j] << " ";
        }
        cout << endl;
    }

    // 5. Liberar memoria (Proceso inverso a la creacion)
    // Primero liberamos cada fila (columnas)
    for (int i = 0; i < filas; i++) {
        delete[] pm_notas[i];
    }
    // Luego liberamos el puntero principal (filas)
    delete[] pm_notas;

    cout << "\nMemoria liberada correctamente." << endl;
}
