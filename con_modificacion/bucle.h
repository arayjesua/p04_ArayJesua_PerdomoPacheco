#ifndef BUCLE_H
#define BUCLE_H

#include <string>
#include <regex>

class Bucle{
 public:
  Bucle(const std::string& bucle, const int linea);
  Bucle();

  std::string Tipo();
  int Linea();
  int NumeroBucles(const int numero_bucles);

 private:
  std::string bucle_;
  int linea_;
};

#endif