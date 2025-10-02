#include "bucle.h"

Bucle::Bucle(const std::string& bucle, const int linea) : bucle_(bucle), linea_(linea) {}

Bucle::Bucle() {}

std::string Bucle::Tipo() {
  std::regex bucle_for(".*for\\s\\(.*\\)\\s\\{");
  if (std::regex_search(bucle_, bucle_for)) {
    return "for";
  }
  return "while";
}

int Bucle::Linea() {
  return linea_;
}

int Bucle::NumeroBucles(const int numero_bucles) {
  return numero_bucles;
}