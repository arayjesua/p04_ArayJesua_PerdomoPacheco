// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 4: Expresiones regulares
// Autor: Aray Jesúa Perdomo Pacheco
// Correo: alu0101717623@ull.edu.es
// Fecha: 29/09/2025
// Archivo p04_code_analizer.cc: programa cliente.
// Contiene la función main del proyecto que usa las clases 
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 29/09/2025 - Creación (primera versión) del código

#include <iostream>
#include <fstream>
#include <string>
#include <regex>

#include "informacion.h"
#include "variable.h"
#include "comentario.h"
#include "bucle.h"
#include "analyzer.h"

int main(int argc, char* argv[]) {  
  if ((argc == 2) && (std::string(argv[1]) == "--help")) {
    Help();
    return 0;
  }

  if (argc != 3) {
    ModoDeEmpleo();
    return 0;
  }

  std::ofstream codescheme(argv[2], std::ios::app);
  std::ifstream code(argv[1]);
  std::string linea{};
  codescheme << "PROGRAM: " << argv[1] << std::endl;
  int lineas{1};
  bool bucle_abierto{false};
  int numero_bucles{0};
  int nivel_llaves{0}; // Para distinguir entre funciones, main y bucles
  bool comentario_descripcion_abierto{false};    
  Comentario comentario_completo{};
  Analyzer programa{};
  while (std::getline(code, linea)) {    
    std::regex variable("^\\s*(int|double)\\s\\w+((\\{\\d*\\})|(\\s=\\s\\d+))?;");
    std::regex llave_abierta("\\{");
    std::regex llave_cerrada("\\}");
    std::regex bucle("(for|while)\\s\\(.*\\)\\s\\{");
    std::smatch coincidencia;
    
    if ((std::regex_search(linea, variable)) && (!bucle_abierto)) {
      Variable variable{linea, lineas};
      programa.SetVariable(variable);
    }

    if (std::regex_search(linea, coincidencia, bucle)) {
      Bucle bucles{coincidencia.str(0), lineas};
      bucle_abierto = true;
      ++numero_bucles;
      programa.SetBucle(bucles);
    }
    
    if (std::regex_search(linea, llave_abierta)) {
      ++nivel_llaves;
    } else if (std::regex_search(linea, llave_cerrada)){
        --nivel_llaves;
    }

    if (nivel_llaves == 0) {
      bucle_abierto = false;
    }

    std::regex comentario_linea("\\/\\/.*");
    std::regex comentario_descripcion("^\\/\\*");
    std::regex comentario_cerrado("\\*\\/");   
    
    if (std::regex_search(linea, comentario_descripcion)) {
      comentario_descripcion_abierto = true;
      comentario_completo.SetLineaInicio(lineas);
    } else if (!comentario_descripcion_abierto && std::regex_search(linea, coincidencia, comentario_linea)) {
        Comentario comentario_linea_completo{coincidencia.str(0), lineas, lineas};
        programa.SetComentario(comentario_linea_completo);
    }

    if (comentario_descripcion_abierto) {
      comentario_completo.push_back(linea);
    }

    if (std::regex_search(linea, comentario_cerrado)) {
      comentario_completo.SetLineaFinal(lineas);
      programa.SetComentario(comentario_completo);
      comentario_descripcion_abierto = false;
    } 
    
    std::regex hay_main("^int main\\((int argc, char* argv\\[\\])?\\)\\s\\{");

    if (std::regex_search(linea, hay_main)) {
      programa.SetMain(true);
    }
    ++lineas;
  }
  codescheme << programa;
  return 0;
}

