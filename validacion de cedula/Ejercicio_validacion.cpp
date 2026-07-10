#include <conio.h>
#include <stdio.h>
#include <string>
#include <stdlib.h>
#include <windows.h>  
#include <limits>
#include <iostream>
#include <fstream>  // Para archivos
#include <vector>   // Para almacenar y ordenar
#include <cctype>   // Para validaciones de caracteres

using namespace std;

struct Persona {
    string cedula;
    string nombre;
    string apellido;
    float sueldo;
};

// Prototipos de funciones
void gotoxy(int x, int y);
void titulos();
string leerValidado(int x, int y, int tipo);
bool validarCedula(string cedula);
void insertar(Persona &per);
void impresion(Persona &per);
void guardarEnArchivo(const Persona &per);
void ordenarPorNombre(vector<Persona> &lista);

// Posicionamiento de cursor en consola
void gotoxy(int x, int y) {  
    HANDLE hcon;  
    hcon = GetStdHandle(STD_OUTPUT_HANDLE);  
    COORD dwPos;  
    dwPos.X = x;  
    dwPos.Y = y;  
    SetConsoleCursorPosition(hcon, dwPos);  
} 

// Títulos base de la interfaz
void titulos() {
    system("cls");
    gotoxy(20, 5);
    printf("INGRESO DE DATOS EN UNA ESTRUCTURA");
    gotoxy(10, 7);  printf("Cedula: ");
    gotoxy(10, 8);  printf("Nombre: ");
    gotoxy(10, 9);  printf("Apellido: ");
    gotoxy(10, 10); printf("Sueldo: ");
}

// Función con getch() para validar la entrada en tiempo real
string leerValidado(int x, int y, int tipo) {
    string entrada = "";
    char ch;
    gotoxy(x, y);
    
    while (true) {
        ch = getch();
        
        if (ch == 13) { // Tecla Enter
            if (!entrada.empty()) break; 
        } 
        else if (ch == 8) { // Tecla Backspace (Borrar)
            if (!entrada.empty()) {
                entrada.erase(entrada.length() - 1); 
                printf("\b \b"); 
            }
        } 
        else {
            bool valido = false;
            
            if (tipo == 1 && isdigit(ch)) valido = true; // Cédula: Solo números
            if (tipo == 2 && (isalpha(ch) || ch == ' ')) valido = true; // Nombre/Apellido: Solo letras y espacios
            if (tipo == 3) { // Sueldo: números y un solo punto
                if (isdigit(ch)) valido = true;
                if (ch == '.' && entrada.find('.') == string::npos) valido = true;
            }
            
            if (valido) {
                entrada += ch;
                printf("%c", ch);
            }
        }
    }
    return entrada;
}

// Validación de Cédula (Algoritmo de 10 dígitos)
bool validarCedula(string cedula) {
    if (cedula.length() != 10) return false;
    
    // CORRECCIÓN AQUÍ: Cambiado 'stoi' por 'atoi' con '.c_str()' para C++ antiguo
    int provincia = atoi(cedula.substr(0, 2).c_str());
    if (provincia < 1 || provincia > 24) return false;
    
    int tercerDigito = cedula[2] - '0';
    if (tercerDigito > 6) return false;
    
    int suma = 0;
    int coeficientes[] = {2, 1, 2, 1, 2, 1, 2, 1, 2};
    for (int i = 0; i < 9; i++) {
        int digito = cedula[i] - '0';
        int prod = digito * coeficientes[i];
        if (prod >= 10) prod -= 9;
        suma += prod;
    }
    int verificador = cedula[9] - '0';
    int superior = ((suma + 9) / 10) * 10;
    int resta = superior - suma;
    if (resta == 10) resta = 0;
    
    return resta == verificador;
}

// Función para insertar datos
void insertar(Persona &per) {
    titulos();
    bool cedulaValida = false;
    while (!cedulaValida) {
        gotoxy(22, 7); printf("                    "); 
        per.cedula = leerValidado(22, 7, 1);
        
        if (validarCedula(per.cedula)) {
            cedulaValida = true;
            gotoxy(10, 12); printf("                                                 "); 
        } else {
            gotoxy(10, 12); printf("Error: Cedula mal escrita o invalida. Intente de nuevo.");
            getch();
        }
    }
    per.nombre = leerValidado(22, 8, 2);
    per.apellido = leerValidado(22, 9, 2);
    string sueldoStr = leerValidado(22, 10, 3);
    per.sueldo = atof(sueldoStr.c_str()); 
}

// Función de impresión en pantalla
void impresion(Persona &per) {
    titulos();
    gotoxy(20, 5);
    printf("DATOS EN LA ESTRUCTURA            "); 
    gotoxy(22, 7);  cout << per.cedula;
    gotoxy(22, 8);  cout << per.nombre;
    gotoxy(22, 9);  cout << per.apellido;
    gotoxy(22, 10); cout << per.sueldo;
}

// Guarda de forma incremental en el archivo .txt
void guardarEnArchivo(const Persona &per) {
    ofstream archivo("personas.txt", ios::app); 
    if (archivo.is_open()) {
        archivo << "Cedula: " << per.cedula << " | "
                << "Nombre: " << per.nombre << " | "
                << "Apellido: " << per.apellido << " | "
                << "Sueldo: $" << per.sueldo << "\n";
        archivo.close();
    }
}

// Función única que ordena por nombre (Burbuja) e imprime el resultado ordenado
void ordenarPorNombre(vector<Persona> &lista) {
    int n = lista.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (lista[j].nombre > lista[j + 1].nombre) {
                Persona temp = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = temp;
            }
        }
    }

    // Muestra el reporte final ordenado
    system("cls");
    cout << "=== PERSONAS ORDENADAS POR NOMBRE ===\n\n";
    for (size_t i = 0; i < lista.size(); i++) {
        cout << i + 1 << ". " << lista[i].nombre << " " << lista[i].apellido 
             << " - Cedula: " << lista[i].cedula << " - Sueldo: $" << lista[i].sueldo << "\n";
    }
    cout << "\nPresione cualquier tecla para finalizar el programa...";
    getch();
}

int main(int argc, char** argv) {
    vector<Persona> listaPersonas;
    char opcion;
    
    // Bucle exclusivo para controlar si el usuario desea continuar registrando o no
    do {
        Persona persona;
        
        insertar(persona);         // 1. Pide y valida en tiempo real
        impresion(persona);        // 2. Muestra la estructura cargada
        guardarEnArchivo(persona); // 3. Escribe en el archivo .txt
        listaPersonas.push_back(persona); // Guarda en memoria para ordenar al final
        
        gotoxy(10, 12);
        printf("Desea continuar (S/N)?: ");
        opcion = toupper(getch());
        
    } while (opcion == 'S');
    
    // Al romper el bucle, se procesa la ordenación y presentación única
    if (!listaPersonas.empty()) {
        ordenarPorNombre(listaPersonas);
    }
    
    return 0;
}
