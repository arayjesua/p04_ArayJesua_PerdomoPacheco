#include "comentario.h"

Comentario::Comentario(const std::string& comentario, const int linea_inicio, const int linea_final) : comentario_(comentario), linea_inicio_(linea_inicio), linea_final_(linea_final) {}

Comentario::Comentario() {}

std::string Comentario::Tipo() {
  std::regex comentario("^\\/\\*");
  if (std::regex_search(comentario_, comentario)) {
    return "Descripcion";
  }
  return "Linea";
}

void Comentario::push_back(std::string& linea) {
  comentario_ += linea + "\n";
}

int Comentario::LineaInicio() {
  return linea_inicio_;
}

int Comentario::LineaFinal() {
  return linea_final_;
}

void Comentario::SetLineaFinal(const int linea_final) {
  linea_final_ = linea_final;
}

void Comentario::SetLineaInicio(const int linea_inicio) {
  linea_inicio_ = linea_inicio;
}

std::ostream& operator<<(std::ostream& out, const Comentario& comentario) {
  out << comentario.comentario_;
  return out;
}