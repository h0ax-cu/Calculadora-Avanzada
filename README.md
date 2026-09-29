# 🧮 Advanced Console Calculator

Una calculadora avanzada de línea de comandos (consola) desarrollada en **C++**. Este proyecto está diseñado para ofrecer una suite completa de funciones matemáticas, desde operaciones aritméticas básicas hasta cálculos algebraicos y trigonométricos avanzados, todo concentrado en una arquitectura limpia y eficiente dentro de un único archivo fuente (`main.cpp`).

Desarrollado por **Z3r0X**.

Tambien les dejo el codigo para hacerla en Linux ya que el main.cpp es para Windows.

---

## 🚀 Características Principales

El núcleo de la calculadora se ejecuta en un solo archivo principal y ofrece soporte para las siguientes funciones avanzadas:

* **Aritmética Básica y Extendida:** Suma, resta, multiplicación, división y residuo (módulo).
* **Funciones Científicas:** 
  * Trigonometría completa (Seno, Coseno, Tangente, y sus inversas/hiperbólicas).
  * Logaritmos (Base 10, Base $e$ o Logaritmo Natural).
  * Potencias exactas y raíces cuadradas/enésimas.
* **Funciones Avanzadas:**
  * Cálculo de Factoriales ($n!$).
  * Conversión de unidades angulares (Radianes a Grados y viceversa).
  * Resolución de ecuaciones cuadráticas ($ax^2 + bx + c = 0$).
* **Historial de Sesión:** Guarda los resultados de los cálculos anteriores para reutilizarlos en operaciones subsecuentes.
* **Manejo de Errores Robustos:** Prevención activa de divisiones por cero, raíces de números negativos e indeterminaciones matemáticas.

---

## 🛠️ Estructura del Proyecto

Para mantener la máxima portabilidad y simplicidad en la compilación, todo el sistema operativo de la calculadora se encuentra en un único archivo:

```bash
.
├── main.cpp    # Código fuente que contiene la lógica, funciones y la interfaz de consola.
└── README.md   # Documentación del proyecto (Este archivo).
