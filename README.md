# Laboratorio SystemC - Compuertas Lógicas

## Descripción
Implementación de compuertas lógicas básicas (OR, XOR, NAND, NOR, XNOR) en C++ como parte del laboratorio de Arquitectura de Computadores.

## Archivos
- `or_gate.cpp` - Compuerta OR
- `xor_gate.cpp` - Compuerta XOR  
- `nand_gate.cpp` - Compuerta NAND
- `nor_gate.cpp` - Compuerta NOR
- `xnor_gate.cpp` - Compuerta XNOR
- `main.cpp` - Versión SystemC
- `main_simple.cpp` - Versión simplificada funcional

## Resultados
La tabla de verdad obtenida fue:
A B | OR XOR NAND NOR XNOR

0 0 | 0 0 1 1 1
0 1 | 1 1 1 0 0
1 0 | 1 1 1 0 0
1 1 | 1 0 0 0 1


## Compilación y Ejecución
```bash
g++ main_simple.cpp -o logic_gates
./logic_gates
Autor
rigellgh


`Ctrl + O` → `Enter` → `Ctrl + X`

---

### **✅ PASO 2: AGREGAR README Y HACER COMMIT**

```bash
git add README.md
git commit -m "Laboratorio completo: compuertas lógicas OR, XOR, NAND, NOR, XNOR con tabla de verdad verificada"
