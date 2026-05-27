#include <iostream>
#include <iomanip> // Necesario para fixed y setprecision
#include "utilities.hpp"
#include "displayMainMenu.hpp"
using namespace std;

void displayMainMenu()
{
    int option;
    bool repeat = true;

    do
    {
        clearConsole();

        cout << "========================================" << endl;
        cout << "               MAIN MENU                " << endl;
        cout << "========================================" << endl;
        cout << "1. Enter Person Data" << endl;
        cout << "2. Calculate Student Final Grade" << endl;
        cout << "3. Calculate Perimeters" << endl;
        cout << "4. Find Line Equation (2 points)" << endl;
        cout << "5. Evaluate function (y = 2x + 1)" << endl;
        cout << "0. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Select an option: "; // Pide al usuario seleccionar una opción
        cin >> option;

        switch (option)
        {
            case 1:
               person();
               break;
            
            case 2:
                finalNote();
                break;
            
            case 3:
                volume();
                break;

            case 4:
                ecuation();
                break;

            case 5:
                function();
                break;

            case 0:
                repeat = false;
                break;
        }
    }while (repeat);
}

void person()
{
    clearConsole();

    int age;          // Declara la variable para la edad (tipo entero)
    char sex;         // Declara la variable para el sexo (tipo carácter)
    double height;    // Declara la variable para la altura (tipo real)

    cout << "\n--- 1. Person ---" << endl; // Imprime el título del programa
    cout << "Enter age: ";                      // Pide al usuario que ingrese la edad
    cin >> age;                                 // Lee la edad ingresada y la guarda en la variable 'age'
    cout << "Enter sex (M/F/O): ";              // Pide al usuario que ingrese el sexo
    cin >> sex;                                 // Lee el sexo ingresado y lo guarda en la variable 'sex'
    cout << "Enter height in meters: ";         // Pide al usuario que ingrese la altura
    cin >> height;                              // Lee la altura ingresada y la guarda en la variable 'height'

    cout << "\n[Results]" << endl;              // Imprime un encabezado para los resultados
    cout << "Age: " << age << endl;             // Muestra la edad almacenada
    cout << "Sex: " << sex << endl;             // Muestra el sexo almacenado
    cout << "Height: " << height << " m\n" << endl; // Muestra la altura almacenada
}

void finalNote()
{
    clearConsole();

    double labNote, theoryNote, practiceNote, finalNote;

    cout << "\n--- 2. Student final note ---" << endl;

    cout << "Enter Laboratory note: ";
    cin >> labNote;
    cout << "Enter Theory note: ";
    cin >> theoryNote;
    cout << "Enter Practice note: ";
    cin >> practiceNote;

    finalNote = (labNote * 0.30) + (theoryNote * 0.60) + (practiceNote * 0.10);

    cout << "\nFinal note: " << fixed << setprecision(2) << finalNote << endl;

    pauseConsole();
}

void volume()
{
    clearConsole();

    int shapeChoice; // Declara variable para elegir la figura geométrica

    cout << "\n--- 3. Calculate Perimeters ---" << endl; // Imprime el título
    cout << "1. Square" << endl;                         // Opción 1: Cuadrado
    cout << "2. Rectangle" << endl;                      // Opción 2: Rectángulo
    cout << "3. Triangle" << endl;                       // Opción 3: Triángulo
    cout << "Choose a shape (1-3): ";                    // Pide al usuario que elija una opción
    cin >> shapeChoice;                                  // Lee la opción elegida

    if (shapeChoice == 1) {             // Si el usuario elige 1 (Cuadrado)
        double side;                    // Declara variable para el lado
        cout << "Enter the side length (s): "; // Pide la longitud del lado
        cin >> side;                    // Lee la longitud del lado
        double perimeter = 4 * side;    // Calcula el perímetro (P = 4s)
        cout << "Square Perimeter: " << perimeter << "\n" << endl; // Muestra el resultado
    } 
    else if (shapeChoice == 2) {        // Si el usuario elige 2 (Rectángulo)
        double length, width;           // Declara variables para longitud y ancho
        cout << "Enter the length (L): "; // Pide la longitud
        cin >> length;                  // Lee la longitud
        cout << "Enter the width (W): ";  // Pide el ancho
        cin >> width;                   // Lee el ancho
        double perimeter = (2 * length) + (2 * width); // Calcula el perímetro (P = 2L + 2W)
        cout << "Rectangle Perimeter: " << perimeter << "\n" << endl; // Muestra el resultado
    } 
    else if (shapeChoice == 3) {        // Si el usuario elige 3 (Triángulo)
        double a, b, c;                 // Declara variables para los tres lados
        cout << "Enter side a: ";       // Pide el lado a
        cin >> a;                       // Lee el lado a
        cout << "Enter side b: ";       // Pide el lado b
        cin >> b;                       // Lee el lado b
        cout << "Enter side c: ";       // Pide el lado c
        cin >> c;                       // Lee el lado c
        double perimeter = a + b + c;   // Calcula el perímetro (P = a + b + c)
        cout << "Triangle Perimeter: " << perimeter << "\n" << endl; // Muestra el resultado
    } 
    else {                              // Si el usuario ingresa una opción inválida
        cout << "Invalid choice.\n" << endl; // Muestra mensaje de error
    }
    pauseConsole();
}

void ecuation()
{
    clearConsole();

    double x1, y1, x2, y2; // Declara variables para las coordenadas de los dos puntos
    double m, b;           // Declara variables para la pendiente (m) y la ordenada al origen (b)

    cout << "\n--- 4. Line Equation from two points ---" << endl; // Imprime el título
    cout << "Enter x1: "; // Pide la coordenada x del primer punto
    cin >> x1;            // Lee x1
    cout << "Enter y1: "; // Pide la coordenada y del primer punto
    cin >> y1;            // Lee y1
    cout << "Enter x2: "; // Pide la coordenada x del segundo punto
    cin >> x2;            // Lee x2
    cout << "Enter y2: "; // Pide la coordenada y del segundo punto
    cin >> y2;            // Lee y2

    if (x2 - x1 == 0) {   // Verifica si la recta es vertical para evitar división por cero
        cout << "Error: The points form a vertical line (division by zero).\n" << endl; // Muestra error
    } else {
        m = (y2 - y1) / (x2 - x1); // Calcula la pendiente de la recta usando la fórmula dada
        b = y1 - (m * x1);         // Despeja y calcula la ordenada al origen (b) usando y = mx + b -> b = y - mx

        cout << "\n[Results]" << endl; // Muestra encabezado de resultados
        cout << "Slope (m): " << m << endl; // Muestra el valor de la pendiente
        cout << "Equation: y = " << m << "x + " << b << "\n" << endl; // Muestra la ecuación de la recta
    }
    pauseConsole();
}

void function()
{
    clearConsole();

    double x; // Declara la variable para el valor de x
    double y; // Declara la variable para el valor de y

    cout << "\n--- 5. Evaluate function y = 2x + 1 ---" << endl; // Imprime el título
    
    // Bucle que se repetirá exactamente 4 veces
    for (int i = 1; i <= 4; i++) {
        cout << "Enter value for x (" << i << "/4): "; // Pide al usuario un valor para x, indicando el número de iteración
        cin >> x;                                      // Lee el valor de x
        
        y = (2 * x) + 1;                               // Calcula el valor de y resolviendo la ecuación
        
        cout << "Result: y = " << y << "\n" << endl;   // Muestra el resultado de y para el x ingresado
    }
    pauseConsole();
}