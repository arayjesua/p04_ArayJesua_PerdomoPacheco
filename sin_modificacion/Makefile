# Compilador y flags
CXX = g++
CXXFLAGS = -std=c++17

# Ejecutable
TARGET = p04_code_analyzer

# Archivos fuente (todos los .cc del directorio)
SRCS = $(wildcard *.cc)

# Archivos objeto (mismo nombre que los .cc, pero con .o)
OBJS = $(SRCS:.cc=.o)

# Regla principal
all: $(TARGET)

# Cómo enlazar el ejecutable
$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $@

# Cómo compilar cada .cc en .o
%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Limpiar objetos y ejecutable
.PHONY: clean
clean:
	rm -f *.o $(TARGET)
