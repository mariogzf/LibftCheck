*Este proyecto ha sido creado como parte del currículo de 42 por Mariogom.*

# libft

## Descripción

libft es un proyecto de la escuela 42 cuyo objetivo es crear una biblioteca en C que reimplemente un conjunto de funciones de la libc, junto con funciones adicionales definidas en el subject.

El objetivo de esta librería es proporcionar un conjunto de herramientas básicas reutilizables que faciliten el desarrollo de proyectos posteriores, manteniendo un comportamiento coherente con las funciones estándar descritas en los manuales de Linux (man).

La librería incluye las siguientes funciones, organizadas por categoría:

Funciones de comprobación y conversión de caracteres

ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint, ft_toupper, ft_tolower, ft_atoi

Funciones de la libc – Manipulación de memoria

ft_memset, ft_bzero, ft_memcpy, ft_memmove, ft_memchr, ft_memcmp, ft_calloc

Funciones de la libc – Manejo de cadenas

ft_strlen, ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr, ft_strncmp, ft_strnstr, ft_strdup

Funciones adicionales de manipulación de cadenas

ft_substr, ft_strjoin, ft_strtrim, ft_split, ft_itoa, ft_strmapi, ft_striteri

Funciones de escritura en descriptores de archivo

ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd

Listas enlazadas

ft_lstnew, ft_lstadd_front, ft_lstadd_back, ft_lstsize, ft_lstlast, ft_lstdelone, ft_lstclear, ft_lstiter, ft_lstmap

Esta librería constituye una base fundamental para el desarrollo en C dentro del currículo de 42, fomentando una correcta gestión de memoria, el uso de estructuras de datos y la comprensión profunda del comportamiento de funciones estándar.

---

## Instrucciones

### Compilación

Para compilar la biblioteca, ejecuta el siguiente comando en la raíz del proyecto:

make

Esto generará el archivo `libft.a`.

### Comandos disponibles

make clean  
Elimina los archivos objeto generados durante la compilación.

make fclean  
Elimina los archivos objeto y la biblioteca `libft.a`.

make re  
Elimina todo y recompila la biblioteca desde cero.

### Uso

Incluye el archivo de cabecera en tu código:

#include "libft.h"

Compila tu programa junto con la biblioteca:

cc main.c libft.a

---

## Recursos

### Referencias

- Manuales de Linux (man):
  - man strlen
  - man memcpy
  - man malloc
- Documentación oficial del lenguaje C (ISO C)
- The C Programming Language – Brian W. Kernighan & Dennis M. Ritchie
- Documentación de la libc de GNU

Estas referencias han sido utilizadas para comprender el comportamiento esperado de las funciones reimplementadas.

### Uso de inteligencia artificial

La inteligencia artificial se ha utilizado como apoyo para:
- Estructurar la documentación del proyecto (README.md).
- Revisar la claridad y organización del texto descriptivo.

No se ha utilizado IA para generar código fuente del proyecto ni para resolver directamente la lógica de las funciones implementadas.
