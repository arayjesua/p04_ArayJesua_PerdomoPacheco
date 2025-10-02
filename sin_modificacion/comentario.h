#ifndef COMENTARIO_H
#define COMENTARIO_H

#include <string>
#include <regex>
#include <iostream>

class Comentario {
 public:
  Comentario(const std::string& comentario, const int linea_inicio, const int linea_final);
  Comentario();
  std::string Tipo();
  int LineaInicio();
  int LineaFinal();
  void push_back(std::string& linea);

  void SetLineaFinal(const int linea_final);
  void SetLineaInicio(const int linea_inicio);

  friend std::ostream& operator<<(std::ostream& out, const Comentario& comentario);
 private:
  std::string comentario_;
  int linea_inicio_;
  int linea_final_;
};

#endif