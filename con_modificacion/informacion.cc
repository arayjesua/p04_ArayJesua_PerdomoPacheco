// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 4: Expresiones regulares
// Autor: Aray Jesúa Perdomo Pacheco
// Correo: alu0101717623@ull.edu.es
// Fecha: 29/09/2025
// Archivo informacion.cc: definición de las funciones de ayuda.
// Contiene las funciones encargadas de proporcionar ayuda
// para que si el usuario no introduce los dos ficheros y el opcode,
// reciba un mensaje que le indique cómo debería ejecutar el programa.
// Además, si el usuario pone --help, se le mostrará un mensaje más
// desarrollado acerca del programa.
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 29/09/2025 - Creación (primera versión) del código

#include "informacion.h"

void ModoDeEmpleo() {
  std::cout << "Modo de empleo: ./p04_code_analyzer code.cc codescheme.txt\n";
  std::cout << "Pruebe './p04_code_analyzer --help' para más información" << std::endl;
}

void Help() {
  std::cout << "El programa requiere que se pasen por parámetros 2 ficheros:\n";
  std::cout << "\t*code.cc: que contiene un código C++ sintácticamente correcto.\n";
  std::cout << "\t*codescheme.txt: que contendrá la salida de las variables, los bucles y ";
  std::cout << "comentarios encontrados en code.cc" << std::endl;
}