// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 4: Expresiones regulares
// Autor: Aray Jesúa Perdomo Pacheco
// Correo: alu0101717623@ull.edu.es
// Fecha: 29/09/2025
// Archivo analyzer.h.
// Contiene la declaración de la clase ---
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 29/09/2025 - Creación (primera versión) del código
#ifndef ANALYZER_H
#define ANALYZER_H

#include <vector>

#include "variable.h"
#include "comentario.h"
#include "bucle.h"


class Analyzer {
 public:
  Analyzer(const std::vector<Variable>& variable, const std::vector<Comentario>& comentario, const std::vector<Bucle>& bucle, const bool main);
  Analyzer();

  std::vector<Variable> GetVariable();
  std::vector<Comentario> GetComentario();
  std::vector<Bucle> GetBucle();
  bool GetMain();
  void SetVariable(const Variable& variable);
  void SetComentario(const Comentario& comentario);
  void SetBucle(const Bucle& bucle);
  void SetMain(const bool main);

  bool IsMain(std::string& linea);

  friend std::ostream& operator<<(std::ostream& out, Analyzer& programa);

 private:
  std::vector<Variable> variable_;
  std::vector<Comentario> comentario_;
  std::vector<Bucle> bucle_;
  bool main_;
};

#endif