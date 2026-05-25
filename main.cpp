#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

int main() {
  int sel;
  double aux1, aux2, aux3;
  int cd = 20;
  vector<string> historial;

  // Funciones lambda para formatear números e historial (C++11)
  auto formatDouble = [](double val) {
    stringstream ss;
    ss << val;
    return ss.str();
  };

  auto registrar = [&](string desc) {
    historial.push_back(desc);
    if (historial.size() > 20) {

      historial.erase(historial.begin());
    }
  };

  while (cd != 10) {
    system("title Calculadora by h0ax");
    system("cls");
    // Banner en ASCII Art "CALCULADORA"
    cout << "=================================================================="
            "========================"
         << endl;
    cout
        << "  ____   _   _      ____ _   _ _        _   ____   ___  ____      _"
        << endl;
    cout << " / ___| / \\ | |    / ___| | | | |      / \\ |  _ \\ / _ \\|  _ "
            "\\    / \\"
         << endl;
    cout << "| |    / _ \\| |   | |   | | | | |     / _ \\| | | | | | | |_) |  "
            "/ _ \\"
         << endl;
    cout << "| |___/ ___ \\ |___| |___| |_| | |___ / ___ \\ |_| | |_| |  _ <  "
            "/ ___ \\"
         << endl;
    cout << " \\____/_/   \\_\\_____\\____\\___/|_____\\_/   \\_\\____/ "
            "\\___/|_| \\_\\/_/   \\_\\"
         << endl;
    cout << "=================================================================="
            "========================"
         << endl;
    cout << "                                  OPCIONES DISPONIBLES:           "
            "                        "
         << endl;
    cout << "=================================================================="
            "========================"
         << endl;
    cout << "  1. Suma (+)                   8. Coseno (cos)            15. "
            "Ecuacion Cuadratica"
         << endl;
    cout << "  2. Resta (-)                  9. Tangente (tan)          16. "
            "Factorial (n!)"
         << endl;
    cout << "  3. Multiplicacion (*)        10. Modulo (x % y)          17. "
            "Fibonacci"
         << endl;
    cout << "  4. Division (/)              11. Area Cuadrado           18. "
            "Estadistica Basica"
         << endl;
    cout << "  5. Potencia (x^y)            12. Area Circulo            19. "
            "Conversor de Bases"
         << endl;
    cout << "  6. Raiz Cuadrada (v~)        13. Area Triangulo          20. "
            "Conversor de Unidades"
         << endl;
    cout << "  7. Seno (sin)                14. Historial Operaciones   21. "
            "Temas de Consola"
         << endl;
    cout << "                                                           22. "
            "Salir"
         << endl;
    cout << "=================================================================="
            "========================"
         << endl;
    cout << "\nOpcion: ";

    cin >> sel;
    switch (sel) {
    case 1:
      cout << "\n--- SUMA ---" << endl;
      cout << "Entre el primer numero: ";
      cin >> aux1;
      cout << "Entre el segundo numero: ";
      cin >> aux2;
      aux3 = aux1 + aux2;
      cout << "La suma es: " << formatDouble(aux3) << endl;
      registrar(formatDouble(aux1) + " + " + formatDouble(aux2) + " = " +
                formatDouble(aux3));
      break;

    case 2:
      cout << "\n--- RESTA ---" << endl;
      cout << "Entre el primer numero: ";
      cin >> aux1;
      cout << "Entre el segundo numero: ";
      cin >> aux2;
      aux3 = aux1 - aux2;
      cout << "La resta es: " << formatDouble(aux3) << endl;
      registrar(formatDouble(aux1) + " - " + formatDouble(aux2) + " = " +
                formatDouble(aux3));
      break;

    case 3:
      cout << "\n--- MULTIPLICACION ---" << endl;
      cout << "Entre el primer numero: ";
      cin >> aux1;
      cout << "Entre el segundo numero: ";
      cin >> aux2;
      aux3 = aux1 * aux2;
      cout << "La multiplicacion es: " << formatDouble(aux3) << endl;
      registrar(formatDouble(aux1) + " * " + formatDouble(aux2) + " = " +
                formatDouble(aux3));
      break;

    case 4:
      cout << "\n--- DIVISION ---" << endl;
      cout << "Entre el primer numero: ";
      cin >> aux1;
      cout << "Entre el segundo numero: ";
      cin >> aux2;
      if (aux2 == 0) {
        cout << "Error: No se puede dividir entre cero." << endl;
      } else {
        aux3 = aux1 / aux2;
        cout << "La division es: " << formatDouble(aux3) << endl;
        registrar(formatDouble(aux1) + " / " + formatDouble(aux2) + " = " +
                  formatDouble(aux3));
      }
      break;

    case 5:
      cout << "\n--- POTENCIA (x^y) ---" << endl;
      cout << "Entre la base (x): ";
      cin >> aux1;
      cout << "Entre el exponente (y): ";
      cin >> aux2;
      aux3 = pow(aux1, aux2);
      cout << "El resultado de " << formatDouble(aux1) << " elevado a la "
           << formatDouble(aux2) << " es: " << formatDouble(aux3) << endl;
      registrar(formatDouble(aux1) + " ^ " + formatDouble(aux2) + " = " +
                formatDouble(aux3));
      break;

    case 6:
      cout << "\n--- RAIZ CUADRADA ---" << endl;
      cout << "Entre el numero: ";
      cin >> aux1;
      if (aux1 < 0) {
        cout << "Error: No se puede calcular la raiz cuadrada de un numero "
                "negativo."
             << endl;
      } else {
        aux3 = sqrt(aux1);
        cout << "La raiz cuadrada es: " << formatDouble(aux3) << endl;
        registrar("sqrt(" + formatDouble(aux1) + ") = " + formatDouble(aux3));
      }
      break;

    case 7:
      cout << "\n--- SENO (sin) ---" << endl;
      cout << "Entre el angulo en grados: ";
      cin >> aux1;
      aux3 = sin(aux1 * 3.14159265358979323846 / 180.0);
      cout << "El seno de " << aux1 << " grados es: " << formatDouble(aux3)
           << endl;
      registrar("sin(" + formatDouble(aux1) + "°) = " + formatDouble(aux3));
      break;

    case 8:
      cout << "\n--- COSENO (cos) ---" << endl;
      cout << "Entre el angulo en grados: ";
      cin >> aux1;
      aux3 = cos(aux1 * 3.14159265358979323846 / 180.0);
      cout << "El coseno de " << aux1 << " grados es: " << formatDouble(aux3)
           << endl;
      registrar("cos(" + formatDouble(aux1) + "°) = " + formatDouble(aux3));
      break;

    case 9:
      cout << "\n--- TANGENTE (tan) ---" << endl;
      cout << "Entre el angulo en grados: ";
      cin >> aux1;
      {
        double rad = aux1 * 3.14159265358979323846 / 180.0;
        if (abs(cos(rad)) < 1e-9) {
          cout << "Error: La tangente no esta definida para este angulo."
               << endl;
        } else {
          aux3 = tan(rad);
          cout << "La tangente de " << aux1
               << " grados es: " << formatDouble(aux3) << endl;
          registrar("tan(" + formatDouble(aux1) + "°) = " + formatDouble(aux3));
        }
      }
      break;

    case 10:
      cout << "\n--- MODULO (Residuo de division) ---" << endl;
      cout << "Entre el primer numero: ";
      cin >> aux1;
      cout << "Entre el segundo numero: ";
      cin >> aux2;
      if (aux2 == 0) {
        cout << "Error: No se puede calcular el modulo con divisor cero."
             << endl;
      } else {
        aux3 = fmod(aux1, aux2);
        cout << "El residuo de la division es: " << formatDouble(aux3) << endl;
        registrar(formatDouble(aux1) + " % " + formatDouble(aux2) + " = " +
                  formatDouble(aux3));
      }
      break;

    case 11:
      cout << "\n--- AREA DE UN CUADRADO ---" << endl;
      cout << "Entre la longitud del lado: ";
      cin >> aux1;
      if (aux1 < 0) {
        cout << "Error: El lado de un cuadrado no puede ser negativo." << endl;
      } else {
        aux3 = aux1 * aux1;
        cout << "El area del cuadrado es: " << formatDouble(aux3) << endl;
        registrar("Area Cuadrado (lado=" + formatDouble(aux1) +
                  ") = " + formatDouble(aux3));
      }
      break;

    case 12:
      cout << "\n--- AREA DE UN CIRCULO ---" << endl;
      cout << "Entre el radio del circulo: ";
      cin >> aux1;
      if (aux1 < 0) {
        cout << "Error: El radio de un circulo no puede ser negativo." << endl;
      } else {
        aux3 = 3.14159265358979323846 * aux1 * aux1;
        cout << "El area del circulo es: " << formatDouble(aux3) << endl;
        registrar("Area Circulo (radio=" + formatDouble(aux1) +
                  ") = " + formatDouble(aux3));
      }
      break;

    case 13:
      cout << "\n--- AREA DE UN TRIANGULO ---" << endl;
      cout << "Entre la base: ";
      cin >> aux1;
      cout << "Entre la altura: ";
      cin >> aux2;
      if (aux1 < 0 || aux2 < 0) {
        cout << "Error: La base y la altura no pueden ser negativas." << endl;
      } else {
        aux3 = (aux1 * aux2) / 2.0;
        cout << "El area del triangulo es: " << formatDouble(aux3) << endl;
        registrar("Area Triangulo (base=" + formatDouble(aux1) + ", altura=" +
                  formatDouble(aux2) + ") = " + formatDouble(aux3));
      }
      break;

    case 14:
      cout << "\n--- HISTORIAL DE OPERACIONES ---" << endl;
      if (historial.empty()) {
        cout << "No hay operaciones registradas en el historial." << endl;
      } else {
        cout << "Ultimas operaciones realizadas (Max 20):" << endl;
        for (size_t i = 0; i < historial.size(); ++i) {
          cout << i + 1 << ". " << historial[i] << endl;
        }
      }
      break;

    case 15:
      cout << "\n--- ECUACION CUADRATICA (ax^2 + bx + c = 0) ---" << endl;
      {
        double a_coef, b_coef, c_coef;
        cout << "Entre el coeficiente a: ";
        cin >> a_coef;
        cout << "Entre el coeficiente b: ";
        cin >> b_coef;
        cout << "Entre el coeficiente c: ";
        cin >> c_coef;

        if (a_coef == 0) {
          if (b_coef == 0) {
            cout << "Error: Ecuacion degenerada (sin incognita)." << endl;
          } else {
            double x_linear = -c_coef / b_coef;
            cout << "Es una ecuacion lineal. Solucion unica: x = "
                 << formatDouble(x_linear) << endl;
            registrar(formatDouble(b_coef) + "x + " + formatDouble(c_coef) +
                      " = 0 => x = " + formatDouble(x_linear));
          }
        } else {
          double disc = b_coef * b_coef - 4.0 * a_coef * c_coef;
          if (disc > 0) {
            double r1 = (-b_coef + sqrt(disc)) / (2.0 * a_coef);
            double r2 = (-b_coef - sqrt(disc)) / (2.0 * a_coef);
            cout << "Raices reales diferentes:" << endl;
            cout << "x1 = " << formatDouble(r1) << endl;
            cout << "x2 = " << formatDouble(r2) << endl;
            registrar(formatDouble(a_coef) + "x^2 + " + formatDouble(b_coef) +
                      "x + " + formatDouble(c_coef) + " = 0 => x1 = " +
                      formatDouble(r1) + ", x2 = " + formatDouble(r2));
          } else if (disc == 0) {
            double r = -b_coef / (2.0 * a_coef);
            cout << "Raiz real unica (doble):" << endl;
            cout << "x = " << formatDouble(r) << endl;
            registrar(formatDouble(a_coef) + "x^2 + " + formatDouble(b_coef) +
                      "x + " + formatDouble(c_coef) +
                      " = 0 => x = " + formatDouble(r));
          } else {
            double realPart = -b_coef / (2.0 * a_coef);
            double imagPart = sqrt(-disc) / (2.0 * a_coef);
            cout << "Raices complejas conjugadas:" << endl;
            cout << "x1 = " << formatDouble(realPart) << " + "
                 << formatDouble(imagPart) << "i" << endl;
            cout << "x2 = " << formatDouble(realPart) << " - "
                 << formatDouble(imagPart) << "i" << endl;
            registrar(formatDouble(a_coef) + "x^2 + " + formatDouble(b_coef) +
                      "x + " + formatDouble(c_coef) +
                      " = 0 => x1,2 = " + formatDouble(realPart) + " +/- " +
                      formatDouble(imagPart) + "i");
          }
        }
      }
      break;

    case 16:
      cout << "\n--- FACTORIAL (n!) ---" << endl;
      {
        int n_fact;
        cout << "Entre un entero no negativo (max 20): ";
        cin >> n_fact;
        if (n_fact < 0) {
          cout << "Error: El factorial no esta definido para numeros negativos."
               << endl;
        } else if (n_fact > 20) {
          cout << "Error: El numero es demasiado grande (maximo 20) para "
                  "evitar desbordamiento."
               << endl;
        } else {
          unsigned long long fact = 1;
          for (int i = 1; i <= n_fact; ++i) {
            fact *= i;
          }
          cout << n_fact << "! = " << fact << endl;
          registrar(to_string(n_fact) + "! = " + to_string(fact));
        }
      }
      break;

    case 17:
      cout << "\n--- FIBONACCI ---" << endl;
      {
        int n_fib;
        cout << "Cuantos terminos desea generar?: ";
        cin >> n_fib;
        if (n_fib <= 0) {
          cout << "Error: Debe ingresar un numero mayor a cero." << endl;
        } else {
          cout << "Serie de Fibonacci (" << n_fib << " terminos):" << endl;
          unsigned long long f1 = 0, f2 = 1, f3;
          for (int i = 1; i <= n_fib; ++i) {
            cout << f1 << (i == n_fib ? "" : ", ");
            f3 = f1 + f2;
            f1 = f2;
            f2 = f3;
          }
          cout << endl;
          registrar("Fibonacci(" + to_string(n_fib) + " terminos)");
        }
      }
      break;

    case 18:
      cout << "\n--- ESTADISTICA DESCRIPTIVA ---" << endl;
      {
        int cant;
        cout << "Cuantos datos va a ingresar?: ";
        cin >> cant;
        if (cant <= 0) {
          cout << "Error: Cantidad no valida." << endl;
        } else {
          vector<double> datos(cant);
          double suma_datos = 0;
          for (int i = 0; i < cant; ++i) {
            cout << "Dato " << i + 1 << ": ";
            cin >> datos[i];
            suma_datos += datos[i];
          }
          double media = suma_datos / cant;

          // Mediana
          vector<double> ordenados = datos;
          sort(ordenados.begin(), ordenados.end());
          double mediana;
          if (cant % 2 == 0) {
            mediana = (ordenados[cant / 2 - 1] + ordenados[cant / 2]) / 2.0;
          } else {
            mediana = ordenados[cant / 2];
          }

          // Moda
          map<double, int> freq;
          for (double d : datos) {
            freq[d]++;
          }
          int max_freq = 0;
          for (auto const &p : freq) {
            if (p.second > max_freq) {
              max_freq = p.second;
            }
          }
          vector<double> modas;
          if (max_freq > 1) {
            for (auto const &p : freq) {
              if (p.second == max_freq) {
                modas.push_back(p.first);
              }
            }
          }

          // Desviacion Estandar
          double suma_diff_sq = 0;
          for (double d : datos) {
            suma_diff_sq += (d - media) * (d - media);
          }
          double desv = sqrt(suma_diff_sq / cant);

          cout << "\nResultados estadisticos:" << endl;
          cout << "Media (Promedio): " << formatDouble(media) << endl;
          cout << "Mediana:          " << formatDouble(mediana) << endl;
          cout << "Moda:             ";
          if (modas.empty()) {
            cout << "No hay moda (todos los valores aparecen con la misma "
                    "frecuencia)."
                 << endl;
          } else {
            for (size_t i = 0; i < modas.size(); ++i) {
              cout << formatDouble(modas[i])
                   << (i == modas.size() - 1 ? "" : ", ");
            }
            cout << " (frecuencia: " << max_freq << ")" << endl;
          }
          cout << "Desviacion Est.:  " << formatDouble(desv) << endl;
          registrar("Estadistica de " + to_string(cant) + " datos: Media=" +
                    formatDouble(media) + ", Desv=" + formatDouble(desv));
        }
      }
      break;

    case 19:
      cout << "\n--- CONVERSOR DE BASES ---" << endl;
      {
        long long dec_val;
        cout << "Ingrese un numero decimal entero positivo: ";
        cin >> dec_val;
        if (dec_val < 0) {
          cout << "Error: Solo se permiten numeros enteros no negativos."
               << endl;
        } else {
          // Conversión binaria manual
          string bin_str = "";
          long long temp = dec_val;
          if (temp == 0) {
            bin_str = "0";
          }
          while (temp > 0) {
            bin_str = (temp % 2 == 0 ? "0" : "1") + bin_str;
            temp /= 2;
          }

          // Conversiones octal y hexadecimal usando streams
          stringstream ss_oct, ss_hex;
          ss_oct << oct << dec_val;
          ss_hex << hex << uppercase << dec_val;

          cout << "Decimal:     " << dec_val << endl;
          cout << "Binario:     " << bin_str << endl;
          cout << "Octal:       " << ss_oct.str() << endl;
          cout << "Hexadecimal: " << ss_hex.str() << endl;
          registrar("BaseConv(" + to_string(dec_val) + ") = " + bin_str +
                    " (2) = " + ss_hex.str() + " (16)");
        }
      }
      break;

    case 20:
      cout << "\n--- CONVERSOR DE UNIDADES ---" << endl;
      {
        int sub_sel = 0;
        while (sub_sel != 4) {
          system("cls");
          cout << "============================================================"
                  "============="
               << endl;
          cout << "                        CONVERSOR DE UNIDADES               "
                  "             "
               << endl;
          cout << "============================================================"
                  "============="
               << endl;
          cout << "  1. Temperatura (C <-> F <-> K)" << endl;
          cout << "  2. Longitud (Metros <-> Pies, Kilometros <-> Millas)"
               << endl;
          cout << "  3. Peso (Kilogramos <-> Libras)" << endl;
          cout << "  4. Volver al menu principal" << endl;
          cout << "============================================================"
                  "============="
               << endl;
          cout << "\nOpcion: ";
          cin >> sub_sel;

          if (sub_sel == 1) {
            system("cls");
            cout << "--- CONVERSION DE TEMPERATURA ---" << endl;
            cout << "1. Celsius a Fahrenheit\n2. Fahrenheit a Celsius\n3. "
                    "Celsius a Kelvin\n4. Kelvin a Celsius\nOpcion: ";
            int temp_sel;
            cin >> temp_sel;
            double val, res_temp;
            if (temp_sel == 1) {
              cout << "Celsius: ";
              cin >> val;
              res_temp = (val * 9.0 / 5.0) + 32.0;
              cout << val << " °C = " << res_temp << " °F" << endl;
              registrar(formatDouble(val) + " °C = " + formatDouble(res_temp) +
                        " °F");
            } else if (temp_sel == 2) {
              cout << "Fahrenheit: ";
              cin >> val;
              res_temp = (val - 32.0) * 5.0 / 9.0;
              cout << val << " °F = " << res_temp << " °C" << endl;
              registrar(formatDouble(val) + " °F = " + formatDouble(res_temp) +
                        " °C");
            } else if (temp_sel == 3) {
              cout << "Celsius: ";
              cin >> val;
              res_temp = val + 273.15;
              cout << val << " °C = " << res_temp << " K" << endl;
              registrar(formatDouble(val) + " °C = " + formatDouble(res_temp) +
                        " K");
            } else if (temp_sel == 4) {
              cout << "Kelvin: ";
              cin >> val;
              res_temp = val - 273.15;
              cout << val << " K = " << res_temp << " °C" << endl;
              registrar(formatDouble(val) + " K = " + formatDouble(res_temp) +
                        " °C");
            }
            cout << endl;
            system("pause");
          } else if (sub_sel == 2) {
            system("cls");
            cout << "--- CONVERSION DE LONGITUD ---" << endl;
            cout << "1. Metros a Pies\n2. Pies a Metros\n3. Kilometros a "
                    "Millas\n4. Millas a Kilometros\nOpcion: ";
            int len_sel;
            cin >> len_sel;
            double val, res_len;
            if (len_sel == 1) {
              cout << "Metros: ";
              cin >> val;
              res_len = val * 3.28084;
              cout << val << " m = " << res_len << " ft" << endl;
              registrar(formatDouble(val) + " m = " + formatDouble(res_len) +
                        " ft");
            } else if (len_sel == 2) {
              cout << "Pies: ";
              cin >> val;
              res_len = val / 3.28084;
              cout << val << " ft = " << res_len << " m" << endl;
              registrar(formatDouble(val) + " ft = " + formatDouble(res_len) +
                        " m");
            } else if (len_sel == 3) {
              cout << "Kilometros: ";
              cin >> val;
              res_len = val * 0.621371;
              cout << val << " km = " << res_len << " mi" << endl;
              registrar(formatDouble(val) + " km = " + formatDouble(res_len) +
                        " mi");
            } else if (len_sel == 4) {
              cout << "Millas: ";
              cin >> val;
              res_len = val / 0.621371;
              cout << val << " mi = " << res_len << " km" << endl;
              registrar(formatDouble(val) + " mi = " + formatDouble(res_len) +
                        " km");
            }
            cout << endl;
            system("pause");
          } else if (sub_sel == 3) {
            system("cls");
            cout << "--- CONVERSION DE PESO ---" << endl;
            cout << "1. Kilogramos a Libras\n2. Libras a Kilogramos\nOpcion: ";
            int w_sel;
            cin >> w_sel;
            double val, res_w;
            if (w_sel == 1) {
              cout << "Kilogramos: ";
              cin >> val;
              res_w = val * 2.20462;
              cout << val << " kg = " << res_w << " lb" << endl;
              registrar(formatDouble(val) + " kg = " + formatDouble(res_w) +
                        " lb");
            } else if (w_sel == 2) {
              cout << "Libras: ";
              cin >> val;
              res_w = val / 2.20462;
              cout << val << " lb = " << res_w << " kg" << endl;
              registrar(formatDouble(val) + " lb = " + formatDouble(res_w) +
                        " kg");
            }
            cout << endl;
            system("pause");
          }
        }
      }
      break;

    case 21:
      cout << "\n--- TEMAS DE CONSOLA ---" << endl;
      {
        int color_sel = 0;
        while (color_sel != 5) {
          system("cls");
          cout << "============================================================"
                  "============="
               << endl;
          cout << "                           TEMAS DE COLOR                   "
                  "             "
               << endl;
          cout << "============================================================"
                  "============="
               << endl;
          cout << "  1. Clasico (Texto Blanco, Fondo Negro)" << endl;
          cout << "  2. Terminal Matrix (Texto Verde, Fondo Negro)" << endl;
          cout << "  3. Modo Claro (Texto Negro, Fondo Blanco)" << endl;
          cout << "  4. Azul Tecnologico (Texto Cyan, Fondo Azul Oscuro)"
               << endl;
          cout << "  5. Volver al menu principal" << endl;
          cout << "============================================================"
                  "============="
               << endl;
          cout << "\nOpcion: ";
          cin >> color_sel;

          if (color_sel == 1) {
            system("color 07");
          } else if (color_sel == 2) {
            system("color 0A");
          } else if (color_sel == 3) {
            system("color F0");
          } else if (color_sel == 4) {
            system("color 1B");
          }
        }
      }
      break;

    case 22:
      cd = 10;
      cout << "\nSaliendo del programa..." << endl;
      break;

    default:
      cout << "\nDebe escoger una de las opciones validas." << endl;
      break;
    }

    if (cd != 10 && sel != 20 && sel != 21) {
      cout << endl;
      system("pause");
    }
  }
  return 0;
}
