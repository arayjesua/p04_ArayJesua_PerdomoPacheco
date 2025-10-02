#ifndef VARIABLE_H
#define VARIABLE_H

#include <string>
#include <regex>
#include <iostream>

class Variable {
 public:
  Variable(const std::string& variable, const int linea, const int numero_int = 0, const int numero_double = 0);
  Variable();
  std::string Tipo();
  std::string Nombre();
  bool Inicializada();
  int Linea();
  std::string Inicializacion();

  friend std::ostream& operator<<(std::ostream& out, const Variable& variable);

 private:
  std::string variable_;
  int numero_int_;
  int numero_double_;
  int linea_;
};

#endif