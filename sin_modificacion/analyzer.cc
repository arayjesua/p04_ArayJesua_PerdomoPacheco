// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 4: Expresiones regulares
// Autor: Aray Jesúa Perdomo Pacheco
// Correo: alu0101717623@ull.edu.es
// Fecha: 29/09/2025
// Archivo analyzer.cc.
// Contiene la definición de la clase  
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 29/09/2025 - Creación (primera versión) del código

#include "analyzer.h"

Analyzer::Analyzer(const std::vector<Variable>& variable, const std::vector<Comentario>& comentario, 
                   const std::vector<Bucle>& bucle, const bool main) : variable_(variable), comentario_(comentario), bucle_(bucle), main_(main) {}

Analyzer::Analyzer() : main_(false) {}

std::vector<Variable> Analyzer::GetVariable() {
  return variable_;
}

std::vector<Comentario> Analyzer::GetComentario() {
  return comentario_;
}

std::vector<Bucle> Analyzer::GetBucle() {
  return bucle_;
}

bool Analyzer::GetMain() {
  return main_;
}

void Analyzer::SetVariable(const Variable& variable) {
  variable_.push_back(variable);
}

void Analyzer::SetComentario(const Comentario& comentario) {
  comentario_.push_back(comentario);
}

void Analyzer::SetBucle(const Bucle& bucle) {
  bucle_.push_back(bucle);
}

void Analyzer::SetMain(const bool main) {
  main_ = main;
}

std::ostream& operator<<(std::ostream& out, Analyzer& programa) {
  for (int i{0}; i < programa.comentario_.size(); ++i) {
    if (programa.comentario_[i].Tipo() == "Descripcion") {
      out << "DESCRIPTION:" << std::endl;
      out << programa.comentario_[i];
    }
  }
  out << std::endl;
  if (!programa.variable_.empty()) {
    out << "VARIABLES:" << std::endl;
    for (int i{0}; i < programa.variable_.size(); ++i) {
      out << "[Line " << programa.variable_[i].Linea() << "] " << programa.variable_[i].Tipo() << ": " << programa.variable_[i].Nombre();
      if (programa.variable_[i].Inicializada()) {  
        out << ' ' << programa.variable_[i].Inicializacion();
      }
      out << std::endl;
    }
  }
  if (!programa.bucle_.empty()) {
    out << "\nSTATEMENTS:" << std::endl;
    for (int i{0}; i < programa.bucle_.size(); ++i) {
      out << "[Line " << programa.bucle_[i].Linea() << "] LOOP: " << programa.bucle_[i].Tipo() << std::endl;
    }
  }
  out << std::endl;
  out << "MAIN:" << std::endl;
  if (programa.main_) {
    out << "True" << std::endl;
  } else {
      out << "False" << std::endl;
  }
  out << std::endl;
  if (!programa.comentario_.empty()) {
    out << "COMMENTS:" << std::endl;
    for (int i{0}; i < programa.comentario_.size(); ++i) {
      if (programa.comentario_[i].Tipo() == "Descripcion") {
        out << "[Line " << programa.comentario_[i].LineaInicio() << "-" << programa.comentario_[i].LineaFinal() << "]";
        out << " DESCRIPTION" << std::endl;
      } else {
          out << "[Line " << programa.comentario_[i].LineaInicio() << "] " << programa.comentario_[i] << std::endl;
      }
    }
  }
  return out;
}