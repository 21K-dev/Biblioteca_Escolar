# Sistema de una Biblioteca Escolar

Programa en consola desarrollado en C++ para practicar los fundamentos de la Programación Orientada a Objetos (POO).

## Datos del estudiante
- **Nombre:** Kelvin Alberto Santana Beltré.
- **Matrícula:** *2025-2485*.

## Descripción breve del programa

Sistema simple para una biblioteca escolar usando Programación Orientada a Objetos (POO). Se crea una clase (`Libro`) con un constructor y dos métodos, y se crean dos instancias en el programa principal para probar su funcionamiento y el cambio de estado de disponibilidad.

## Lógica del programa

**Biblioteca_Escolar.cpp:**

- **Entrada:** N/A (los datos de los libros están definidos directamente en el código mediante las instancias).
- **Proceso:** Evalúa si el libro está disponible (`true`) para prestarlo y cambiar su estado a `false`, o indicar que no está disponible. Cuenta con dos métodos `void`:
  - `mostrarInfo()`: imprime los datos y el estado del libro.
  - `prestar()`: verifica la disponibilidad y actualiza la variable `disponible`.
- **Salida:** Muestra en pantalla la información de cada instancia, el resultado del préstamo y el cambio de estado.

## Captura de pantalla del programa en ejecución

### Ejemplo No.1 (Información de los libros registrados y modificación del estado del libro)

![Información de los libros registrados y modificación del estado del libro](./Informacion_de_los_libros.png)

## Estructura utilizada y su función

- **Clase (`class Libro`):** Agrupa los datos y acciones de un libro.
- **Atributos privados (`private`):** Guardan el título, el autor y la disponibilidad de forma protegida.
- **Constructor (`Libro`):** Asigna el título y el autor al crear cada instancia.
- **Métodos (`mostrarInfo` y `prestar`):** Muestran la información del libro y controlan su préstamo.
- **Condicional (`if-else`):** Verifica si el libro está disponible antes de prestarlo.