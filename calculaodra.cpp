#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

// ============================================================
// FUNCIONES COMPATIBLES CON LINUX
// ============================================================

void limpiarPantalla() {
    cout << "\033[2J\033[H";
}

void pausar() {
    cout << "\nPresiona ENTER para continuar...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

void tituloTerminal(const string& titulo) {
    cout << "\033]0;" << titulo << "\007";
}

// Colores ANSI
void colorBlanco() {
    cout << "\033[37;40m";
}

void colorVerde() {
    cout << "\033[32;40m";
}

void colorClaro() {
    cout << "\033[30;47m";
}

void colorAzul() {
    cout << "\033[96;44m";
}

void resetColor() {
    cout << "\033[0m";
}

// ============================================================
// PROGRAMA PRINCIPAL
// ============================================================

int main() {

    tituloTerminal("Calculadora by Z3r0X");

    int sel;
    double aux1, aux2, aux3;

    int cd = 20;

    vector<string> historial;

    // --------------------------------------------------------
    // FORMATEAR NUMEROS
    // --------------------------------------------------------

    auto formatDouble = [](double val) {
        stringstream ss;
        ss << val;
        return ss.str();
    };

    // --------------------------------------------------------
    // HISTORIAL
    // --------------------------------------------------------

    auto registrar = [&](string desc) {

        historial.push_back(desc);

        if (historial.size() > 20) {
            historial.erase(historial.begin());
        }
    };

    // ========================================================
    // MENU PRINCIPAL
    // ========================================================

    while (cd != 10) {

        limpiarPantalla();

        cout << "======================================================================\n";
        cout << "  ____   _   _      ____ _   _ _        _   ____   ___  ____      _\n";
        cout << " / ___| / \\ | |    / ___| | | | |      / \\ |  _ \\ / _ \\|  _ \\    / \\\n";
        cout << "| |    / _ \\| |   | |   | | | | |     / _ \\| | | | | | | |_) |  / _ \\\n";
        cout << "| |___/ ___ \\ |___| |___| |_| | |___ / ___ \\ |_| | |_| |  _ <  / ___ \\\n";
        cout << " \\____/_/   \\_\\_____\\____\\___/|_____\\_/   \\_\\____/ \\___/|_| \\_\\/_/   \\_\\\n";
        cout << "======================================================================\n";

        cout << "                         OPCIONES DISPONIBLES\n";
        cout << "======================================================================\n";

        cout << "  1. Suma (+)                    8. Coseno (cos)          15. Ecuacion Cuadratica\n";
        cout << "  2. Resta (-)                   9. Tangente (tan)        16. Factorial (n!)\n";
        cout << "  3. Multiplicacion (*)         10. Modulo (x % y)       17. Fibonacci\n";
        cout << "  4. Division (/)               11. Area Cuadrado        18. Estadistica Basica\n";
        cout << "  5. Potencia (x^y)             12. Area Circulo         19. Conversor de Bases\n";
        cout << "  6. Raiz Cuadrada              13. Area Triangulo       20. Conversor de Unidades\n";
        cout << "  7. Seno (sin)                 14. Historial             21. Temas de Consola\n";
        cout << "                                                             22. Salir\n";

        cout << "======================================================================\n";
        cout << "\nOpcion: ";

        cin >> sel;

        switch (sel) {

        // ====================================================
        // SUMA
        // ====================================================

        case 1:

            limpiarPantalla();

            cout << "--- SUMA ---\n";

            cout << "Entre el primer numero: ";
            cin >> aux1;

            cout << "Entre el segundo numero: ";
            cin >> aux2;

            aux3 = aux1 + aux2;

            cout << "\nResultado: " << formatDouble(aux3) << endl;

            registrar(
                formatDouble(aux1) + " + " +
                formatDouble(aux2) + " = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // RESTA
        // ====================================================

        case 2:

            limpiarPantalla();

            cout << "--- RESTA ---\n";

            cout << "Entre el primer numero: ";
            cin >> aux1;

            cout << "Entre el segundo numero: ";
            cin >> aux2;

            aux3 = aux1 - aux2;

            cout << "\nResultado: " << formatDouble(aux3) << endl;

            registrar(
                formatDouble(aux1) + " - " +
                formatDouble(aux2) + " = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // MULTIPLICACION
        // ====================================================

        case 3:

            limpiarPantalla();

            cout << "--- MULTIPLICACION ---\n";

            cout << "Entre el primer numero: ";
            cin >> aux1;

            cout << "Entre el segundo numero: ";
            cin >> aux2;

            aux3 = aux1 * aux2;

            cout << "\nResultado: " << formatDouble(aux3) << endl;

            registrar(
                formatDouble(aux1) + " * " +
                formatDouble(aux2) + " = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // DIVISION
        // ====================================================

        case 4:

            limpiarPantalla();

            cout << "--- DIVISION ---\n";

            cout << "Entre el primer numero: ";
            cin >> aux1;

            cout << "Entre el segundo numero: ";
            cin >> aux2;

            if (aux2 == 0) {

                cout << "\nError: No se puede dividir entre cero.\n";

            } else {

                aux3 = aux1 / aux2;

                cout << "\nResultado: "
                     << formatDouble(aux3) << endl;

                registrar(
                    formatDouble(aux1) + " / " +
                    formatDouble(aux2) + " = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // POTENCIA
        // ====================================================

        case 5:

            limpiarPantalla();

            cout << "--- POTENCIA ---\n";

            cout << "Base: ";
            cin >> aux1;

            cout << "Exponente: ";
            cin >> aux2;

            aux3 = pow(aux1, aux2);

            cout << "\nResultado: "
                 << formatDouble(aux3) << endl;

            registrar(
                formatDouble(aux1) + " ^ " +
                formatDouble(aux2) + " = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // RAIZ
        // ====================================================

        case 6:

            limpiarPantalla();

            cout << "--- RAIZ CUADRADA ---\n";

            cout << "Numero: ";
            cin >> aux1;

            if (aux1 < 0) {

                cout << "\nError: numero negativo.\n";

            } else {

                aux3 = sqrt(aux1);

                cout << "\nResultado: "
                     << formatDouble(aux3) << endl;

                registrar(
                    "sqrt(" +
                    formatDouble(aux1) +
                    ") = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // SENO
        // ====================================================

        case 7:

            limpiarPantalla();

            cout << "--- SENO ---\n";

            cout << "Angulo en grados: ";
            cin >> aux1;

            aux3 = sin(
                aux1 *
                3.14159265358979323846 /
                180.0
            );

            cout << "\nResultado: "
                 << formatDouble(aux3) << endl;

            registrar(
                "sin(" +
                formatDouble(aux1) +
                "°) = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // COSENO
        // ====================================================

        case 8:

            limpiarPantalla();

            cout << "--- COSENO ---\n";

            cout << "Angulo en grados: ";
            cin >> aux1;

            aux3 = cos(
                aux1 *
                3.14159265358979323846 /
                180.0
            );

            cout << "\nResultado: "
                 << formatDouble(aux3) << endl;

            registrar(
                "cos(" +
                formatDouble(aux1) +
                "°) = " +
                formatDouble(aux3)
            );

            break;

        // ====================================================
        // TANGENTE
        // ====================================================

        case 9:

            limpiarPantalla();

            cout << "--- TANGENTE ---\n";

            cout << "Angulo en grados: ";
            cin >> aux1;

            {
                double rad =
                    aux1 *
                    3.14159265358979323846 /
                    180.0;

                if (abs(cos(rad)) < 1e-9) {

                    cout << "\nError: tangente no definida.\n";

                } else {

                    aux3 = tan(rad);

                    cout << "\nResultado: "
                         << formatDouble(aux3)
                         << endl;

                    registrar(
                        "tan(" +
                        formatDouble(aux1) +
                        "°) = " +
                        formatDouble(aux3)
                    );
                }
            }

            break;

        // ====================================================
        // MODULO
        // ====================================================

        case 10:

            limpiarPantalla();

            cout << "--- MODULO ---\n";

            cout << "Primer numero: ";
            cin >> aux1;

            cout << "Segundo numero: ";
            cin >> aux2;

            if (aux2 == 0) {

                cout << "\nError: divisor cero.\n";

            } else {

                aux3 = fmod(aux1, aux2);

                cout << "\nResultado: "
                     << formatDouble(aux3)
                     << endl;

                registrar(
                    formatDouble(aux1) +
                    " % " +
                    formatDouble(aux2) +
                    " = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // AREA CUADRADO
        // ====================================================

        case 11:

            limpiarPantalla();

            cout << "--- AREA DE CUADRADO ---\n";

            cout << "Lado: ";
            cin >> aux1;

            if (aux1 < 0) {

                cout << "\nError: lado negativo.\n";

            } else {

                aux3 = aux1 * aux1;

                cout << "\nArea: "
                     << formatDouble(aux3)
                     << endl;

                registrar(
                    "Area Cuadrado = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // AREA CIRCULO
        // ====================================================

        case 12:

            limpiarPantalla();

            cout << "--- AREA DE CIRCULO ---\n";

            cout << "Radio: ";
            cin >> aux1;

            if (aux1 < 0) {

                cout << "\nError: radio negativo.\n";

            } else {

                aux3 =
                    3.14159265358979323846 *
                    aux1 *
                    aux1;

                cout << "\nArea: "
                     << formatDouble(aux3)
                     << endl;

                registrar(
                    "Area Circulo = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // AREA TRIANGULO
        // ====================================================

        case 13:

            limpiarPantalla();

            cout << "--- AREA DE TRIANGULO ---\n";

            cout << "Base: ";
            cin >> aux1;

            cout << "Altura: ";
            cin >> aux2;

            if (aux1 < 0 || aux2 < 0) {

                cout << "\nError: valores negativos.\n";

            } else {

                aux3 =
                    (aux1 * aux2) /
                    2.0;

                cout << "\nArea: "
                     << formatDouble(aux3)
                     << endl;

                registrar(
                    "Area Triangulo = " +
                    formatDouble(aux3)
                );
            }

            break;

        // ====================================================
        // HISTORIAL
        // ====================================================

        case 14:

            limpiarPantalla();

            cout << "--- HISTORIAL ---\n\n";

            if (historial.empty()) {

                cout << "No hay operaciones registradas.\n";

            } else {

                for (size_t i = 0;
                     i < historial.size();
                     ++i) {

                    cout << i + 1
                         << ". "
                         << historial[i]
                         << endl;
                }
            }

            break;

        // ====================================================
        // ECUACION CUADRATICA
        // ====================================================

        case 15:

            limpiarPantalla();

            cout << "--- ECUACION CUADRATICA ---\n";
            cout << "ax² + bx + c = 0\n\n";

            {
                double a, b, c;

                cout << "a: ";
                cin >> a;

                cout << "b: ";
                cin >> b;

                cout << "c: ";
                cin >> c;

                if (a == 0) {

                    if (b == 0) {

                        cout << "\nEcuacion degenerada.\n";

                    } else {

                        double x =
                            -c / b;

                        cout << "\nSolucion:\n";
                        cout << "x = "
                             << formatDouble(x)
                             << endl;

                        registrar(
                            "Ecuacion lineal => x = " +
                            formatDouble(x)
                        );
                    }

                } else {

                    double disc =
                        b * b -
                        4.0 * a * c;

                    if (disc > 0) {

                        double x1 =
                            (-b + sqrt(disc)) /
                            (2.0 * a);

                        double x2 =
                            (-b - sqrt(disc)) /
                            (2.0 * a);

                        cout << "\nx1 = "
                             << formatDouble(x1)
                             << endl;

                        cout << "x2 = "
                             << formatDouble(x2)
                             << endl;

                        registrar(
                            "Cuadratica => x1=" +
                            formatDouble(x1) +
                            ", x2=" +
                            formatDouble(x2)
                        );

                    } else if (disc == 0) {

                        double x =
                            -b /
                            (2.0 * a);

                        cout << "\nx = "
                             << formatDouble(x)
                             << endl;

                        registrar(
                            "Cuadratica => x=" +
                            formatDouble(x)
                        );

                    } else {

                        double realPart =
                            -b /
                            (2.0 * a);

                        double imagPart =
                            sqrt(-disc) /
                            (2.0 * a);

                        cout << "\nx1 = "
                             << formatDouble(realPart)
                             << " + "
                             << formatDouble(imagPart)
                             << "i\n";

                        cout << "x2 = "
                             << formatDouble(realPart)
                             << " - "
                             << formatDouble(imagPart)
                             << "i\n";

                        registrar(
                            "Cuadratica => raices complejas"
                        );
                    }
                }
            }

            break;

        // ====================================================
        // FACTORIAL
        // ====================================================

        case 16:

            limpiarPantalla();

            cout << "--- FACTORIAL ---\n";

            {
                int n;

                cout << "Numero (0-20): ";
                cin >> n;

                if (n < 0 || n > 20) {

                    cout << "\nError: valor fuera de rango.\n";

                } else {

                    unsigned long long fact = 1;

                    for (int i = 1;
                         i <= n;
                         ++i) {

                        fact *= i;
                    }

                    cout << "\n"
                         << n
                         << "! = "
                         << fact
                         << endl;

                    registrar(
                        to_string(n) +
                        "! = " +
                        to_string(fact)
                    );
                }
            }

            break;

        // ====================================================
        // FIBONACCI
        // ====================================================

        case 17:

            limpiarPantalla();

            cout << "--- FIBONACCI ---\n";

            {
                int n;

                cout << "Cantidad de terminos: ";
                cin >> n;

                if (n <= 0) {

                    cout << "\nCantidad invalida.\n";

                } else {

                    unsigned long long a = 0;
                    unsigned long long b = 1;

                    cout << "\n";

                    for (int i = 0;
                         i < n;
                         ++i) {

                        cout << a;

                        if (i < n - 1)
                            cout << ", ";

                        unsigned long long temp =
                            a + b;

                        a = b;
                        b = temp;
                    }

                    cout << endl;

                    registrar(
                        "Fibonacci(" +
                        to_string(n) +
                        " terminos)"
                    );
                }
            }

            break;

        // ====================================================
        // ESTADISTICA
        // ====================================================

        case 18:

            limpiarPantalla();

            cout << "--- ESTADISTICA DESCRIPTIVA ---\n";

            {
                int cant;

                cout << "Cantidad de datos: ";
                cin >> cant;

                if (cant <= 0) {

                    cout << "\nCantidad invalida.\n";

                } else {

                    vector<double> datos(cant);

                    double suma = 0;

                    for (int i = 0;
                         i < cant;
                         ++i) {

                        cout << "Dato "
                             << i + 1
                             << ": ";

                        cin >> datos[i];

                        suma += datos[i];
                    }

                    double media =
                        suma / cant;

                    vector<double> ordenados =
                        datos;

                    sort(
                        ordenados.begin(),
                        ordenados.end()
                    );

                    double mediana;

                    if (cant % 2 == 0) {

                        mediana =
                            (
                                ordenados[cant / 2 - 1] +
                                ordenados[cant / 2]
                            ) / 2.0;

                    } else {

                        mediana =
                            ordenados[cant / 2];
                    }

                    map<double, int> freq;

                    for (double d : datos)
                        freq[d]++;

                    int max_freq = 0;

                    for (const auto& p : freq)
                        max_freq =
                            max(max_freq, p.second);

                    double suma_diff = 0;

                    for (double d : datos)
                        suma_diff +=
                            (d - media) *
                            (d - media);

                    double desv =
                        sqrt(
                            suma_diff /
                            cant
                        );

                    cout << "\nMedia: "
                         << media << endl;

                    cout << "Mediana: "
                         << mediana << endl;

                    cout << "Frecuencia maxima: "
                         << max_freq << endl;

                    cout << "Desviacion estandar: "
                         << desv << endl;

                    registrar(
                        "Estadistica de " +
                        to_string(cant) +
                        " datos"
                    );
                }
            }

            break;

        // ====================================================
        // CONVERSOR DE BASES
        // ====================================================

        case 19:

            limpiarPantalla();

            cout << "--- CONVERSOR DE BASES ---\n";

            {
                long long valor;

                cout << "Decimal: ";
                cin >> valor;

                if (valor < 0) {

                    cout << "\nSolo numeros positivos.\n";

                } else {

                    string binario;

                    long long temp =
                        valor;

                    if (temp == 0)
                        binario = "0";

                    while (temp > 0) {

                        binario =
                            (
                                (temp % 2 == 0)
                                ? "0"
                                : "1"
                            ) +
                            binario;

                        temp /= 2;
                    }

                    stringstream octal;
                    stringstream hexadecimal;

                    octal << oct << valor;

                    hexadecimal
                        << hex
                        << uppercase
                        << valor;

                    cout << "\nDecimal: "
                         << valor;

                    cout << "\nBinario: "
                         << binario;

                    cout << "\nOctal: "
                         << octal.str();

                    cout << "\nHexadecimal: "
                         << hexadecimal.str()
                         << endl;

                    registrar(
                        "Conversion de base: " +
                        to_string(valor)
                    );
                }
            }

            break;

        // ====================================================
        // CONVERSOR DE UNIDADES
        // ====================================================

        case 20:

            {

                int sub_sel = 0;

                while (sub_sel != 4) {

                    limpiarPantalla();

                    cout << "=====================================\n";
                    cout << "       CONVERSOR DE UNIDADES\n";
                    cout << "=====================================\n";

                    cout << "1. Temperatura\n";
                    cout << "2. Longitud\n";
                    cout << "3. Peso\n";
                    cout << "4. Volver\n";

                    cout << "\nOpcion: ";

                    cin >> sub_sel;

                    if (sub_sel == 1) {

                        limpiarPantalla();

                        cout << "--- TEMPERATURA ---\n\n";

                        cout << "1. Celsius -> Fahrenheit\n";
                        cout << "2. Fahrenheit -> Celsius\n";
                        cout << "3. Celsius -> Kelvin\n";
                        cout << "4. Kelvin -> Celsius\n";

                        int op;
                        double val, res;

                        cout << "\nOpcion: ";
                        cin >> op;

                        cout << "Valor: ";
                        cin >> val;

                        if (op == 1) {

                            res =
                                val * 9.0 / 5.0 +
                                32.0;

                            cout << "\n"
                                 << val
                                 << " C = "
                                 << res
                                 << " F\n";

                        } else if (op == 2) {

                            res =
                                (val - 32.0) *
                                5.0 / 9.0;

                            cout << "\n"
                                 << val
                                 << " F = "
                                 << res
                                 << " C\n";

                        } else if (op == 3) {

                            res =
                                val + 273.15;

                            cout << "\n"
                                 << val
                                 << " C = "
                                 << res
                                 << " K\n";

                        } else if (op == 4) {

                            res =
                                val - 273.15;

                            cout << "\n"
                                 << val
                                 << " K = "
                                 << res
                                 << " C\n";
                        }

                        pausar();

                    } else if (sub_sel == 2) {

                        limpiarPantalla();

                        cout << "--- LONGITUD ---\n\n";

                        cout << "1. Metros -> Pies\n";
                        cout << "2. Pies -> Metros\n";
                        cout << "3. Kilometros -> Millas\n";
                        cout << "4. Millas -> Kilometros\n";

                        int op;
                        double val, res;

                        cout << "\nOpcion: ";
                        cin >> op;

                        cout << "Valor: ";
                        cin >> val;

                        if (op == 1) {

                            res =
                                val * 3.28084;

                            cout << "\n"
                                 << val
                                 << " m = "
                                 << res
                                 << " ft\n";

                        } else if (op == 2) {

                            res =
                                val / 3.28084;

                            cout << "\n"
                                 << val
                                 << " ft = "
                                 << res
                                 << " m\n";

                        } else if (op == 3) {

                            res =
                                val * 0.621371;

                            cout << "\n"
                                 << val
                                 << " km = "
                                 << res
                                 << " mi\n";

                        } else if (op == 4) {

                            res =
                                val / 0.621371;

                            cout << "\n"
                                 << val
                                 << " mi = "
                                 << res
                                 << " km\n";
                        }

                        pausar();

                    } else if (sub_sel == 3) {

                        limpiarPantalla();

                        cout << "--- PESO ---\n\n";

                        cout << "1. Kilogramos -> Libras\n";
                        cout << "2. Libras -> Kilogramos\n";

                        int op;
                        double val, res;

                        cout << "\nOpcion: ";
                        cin >> op;

                        cout << "Valor: ";
                        cin >> val;

                        if (op == 1) {

                            res =
                                val * 2.20462;

                            cout << "\n"
                                 << val
                                 << " kg = "
                                 << res
                                 << " lb\n";

                        } else if (op == 2) {

                            res =
                                val / 2.20462;

                            cout << "\n"
                                 << val
                                 << " lb = "
                                 << res
                                 << " kg\n";
                        }

                        pausar();
                    }
                }
            }

            break;

        // ====================================================
        // TEMAS
        // ====================================================

        case 21:

            {

                int color_sel = 0;

                while (color_sel != 5) {

                    limpiarPantalla();

                    cout << "=====================================\n";
                    cout << "           TEMAS DE CONSOLA\n";
                    cout << "=====================================\n";

                    cout << "1. Clasico\n";
                    cout << "2. Matrix\n";
                    cout << "3. Modo claro\n";
                    cout << "4. Azul tecnologico\n";
                    cout << "5. Volver\n";

                    cout << "\nOpcion: ";

                    cin >> color_sel;

                    if (color_sel == 1)
                        colorBlanco();

                    else if (color_sel == 2)
                        colorVerde();

                    else if (color_sel == 3)
                        colorClaro();

                    else if (color_sel == 4)
                        colorAzul();
                }

                resetColor();
            }

            break;

        // ====================================================
        // SALIR
        // ====================================================

        case 22:

            cd = 10;

            limpiarPantalla();

            cout << "Saliendo de Calculadora...\n";

            break;

        default:

            cout << "\nOpcion no valida.\n";

            break;
        }

        if (cd != 10 &&
            sel != 20 &&
            sel != 21) {

            pausar();
        }
    }

    resetColor();

    return 0;
}