# Biblioteca escolar

**Autor:** Ronaldy Isaias Santana Baez - 2026-1774

## Descripción
Programa en C++ que registra los libros de una biblioteca. De cada libro guarda el título, el autor y si está disponible.

## Qué hace el programa
- Crea la clase `Libro` con atributos privados (título, autor y disponibilidad).
- El constructor recibe el título y el autor, y el libro empieza como disponible.
- `prestar()` marca el libro como prestado. Si ya estaba prestado, avisa que no está disponible.
- `mostrarInfo()` muestra el título, el autor y si está disponible o prestado.
- En `main()` se crean tres libros y se prueban los métodos.

## Ejecutar
```
g++ biblioteca.cpp -o biblioteca
./biblioteca
```
