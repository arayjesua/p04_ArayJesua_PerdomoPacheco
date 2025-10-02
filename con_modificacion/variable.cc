#include "variable.h"

Variable::Variable(const std::string& variable, const int linea, const int numero_int, const int numero_double) : variable_(variable), linea_(linea), numero_int_(numero_int), numero_double_(numero_double) {}

Variable::Variable() {}

std::string Variable::Tipo() {
  std::regex tipo_int("int");
  if (std::regex_search(variable_, tipo_int)) {
    return "INT";
    ++numero_int_;
  } else {
      ++numero_double_;
  }
  return "DOUBLE";
}

std::string Variable::Nombre() {
  std::regex nombre("(int|double)\\s(\\w+)(\\{\\d?\\}|\\s=\\s\\d)?;");
  std::smatch coincidencia_nombre;
  std::regex_search(variable_, coincidencia_nombre, nombre);
  if (!std::regex_search(variable_, coincidencia_nombre, nombre)) {
    return "La variable no tiene nombre";
  }
  return coincidencia_nombre[2];
}

bool Variable::Inicializada() {
  std::regex inicializacion("(\\{(\\d+(\\.\\d+)?)?\\})|(=\\s\\d+(\\.\\d+)?)");
  if (std::regex_search(variable_, inicializacion)) {
    return true;
  }
  return false;
}

int Variable::Linea() {
  return linea_;
}

std::string Variable::Inicializacion() {
  std::regex igual("=\\s\\d+(\\.\\d+)?");
  std::regex llaves("\\{(\\d+(\\.\\d+)?)?\\}");
  std::smatch coincidencia;
  if (std::regex_search(variable_, coincidencia, igual)) {
    return coincidencia.str(0);
  } else if (std::regex_search(variable_, coincidencia, llaves)){
      return coincidencia.str(0);
  }
}

std::ostream& operator<<(std::ostream& out, const Variable& variable) {
  out << variable.variable_;
  return out;
}