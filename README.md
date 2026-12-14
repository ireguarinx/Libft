*Este proyecto ha sido creado como parte del currículo de 42 por <login>.*

# Libft 🚀

## Descripción

**Libft** es el primer proyecto del currículo de 42. En concreto, se trata de mi primer proyecto de programación, en general. El objetivo de Libft es **crear nuestra propia librería estática** que implementa funciones de la libc y añade otras que tienen como objetivo reutilizarlas en proyectos posteriores.

Durante este proyecto he aprendido cómo funcionan por dentro las funciones estándar, cómo implementarlas, la gestión de memoria, el uso de punteros y las listas enlazadas. Se trata de un proyecto muy completo, ya que, al ser una librería, se abordan funciones con utilidades muy distintas.

### Estructura de la librería

La librería se divide en tres bloques:

1. **Parte 1, funciones de libc:** reimplementaciones con el mismo prototipo y comportamiento que las originales, con el prefijo `ft_`. No dependen de ninguna función externa (salvo `malloc` en `ft_calloc` y `ft_strdup`).
2. **Parte 2, funciones adicionales:** funciones que no están en libc o que lo están de otra forma.
3. **Parte 3, listas enlazadas:** funciones para manipular listas con la estructura `t_list`.

En total son 43 funciones.

### Decisiones técnicas

- Escrito en C, conforme a la Norma de 42.
- Compilación con `cc` y las flags `-Wall -Wextra -Werror`.
- Sin variables globales.
- Las funciones auxiliares se definen como `static` para limitar su alcance a su archivo.
- Las funciones no terminan de forma inesperada (segfault, bus error, double free...), salvo en casos de comportamiento indefinido.
- Toda la memoria reservada en el heap se libera cuando corresponde, sin fugas.
- Las funciones que reservan memoria devuelven `NULL` si `malloc` falla.
- `ft_calloc` devuelve un puntero único que se puede pasar a `free()` cuando `nmemb` o `size` es 0.

### Estructura del repositorio

Todos los archivos están en la raíz del repositorio:

```
.
├── Makefile
├── README.md
├── libft.h
├── ft_*.c        # una función por archivo
└── libft.a       # generado por make
```

## Instrucciones

### Requisitos

- Compilador `cc` (gcc o clang)
- `make`
- `ar`

### Compilación

Clona el repositorio y compila desde la raíz:

```bash
git clone <url-del-repositorio> libft
cd libft
make
```

Esto genera el archivo `libft.a`.

### Reglas del Makefile

| Regla | Acción |
|---|---|
| `make` / `make all` | Compila todas las funciones y genera `libft.a` (`$(NAME)`). |
| `make clean` | Elimina los archivos objeto (`.o`). |
| `make fclean` | Elimina los archivos objeto y `libft.a`. |
| `make re` | Ejecuta `fclean` y luego `all`. |


### Uso en otro proyecto

1. Incluye el header en tu código:

```c
#include "libft.h"
```

2. Compila enlazando la librería:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o programa
```

### Ejemplo

```c
#include "libft.h"

int	main(void)
{
	char	**words;
	int		i;

	words = ft_split("Hola Mundo", ' ');
	i = 0;
	while (words[i])
	{
		ft_putendl_fd(words[i], 1);
		free(words[i]);
		i++;
	}
	free(words);
	return (0);
}
```

Salida:

```
Hola
Mundo
```

### ¿Qué es un Makefile?

Un archivo *Makefile* determina qué partes de un programa deben compilarse con make y le manda los comandos para hacerlo. Es decir, sirve para compilar un proyecto automáticamente en lugar de hacerlo de forma manual.

## Documentación de la librería

Haz clic en cada función para ir a su explicación.

| Funciones de libc | Funciones adicionales | Parte bonus | Funciones personales |
|:---:|:---:|:---:|:---:|
| [ft_isalpha](#ft_isalpha) | [ft_substr](#ft_substr) | [ft_lstnew](#ft_lstnew) | [ft_islower](#ft_islower) |
| [ft_isdigit](#ft_isdigit) | [ft_strjoin](#ft_strjoin) | [ft_lstadd_front](#ft_lstadd_front) | [ft_isupper](#ft_isupper) |
| [ft_isalnum](#ft_isalnum) | [ft_strtrim](#ft_strtrim) | [ft_lstsize](#ft_lstsize) | [ft_isspace](#ft_isspace) |
| [ft_isascii](#ft_isascii) | [ft_split](#ft_split) | [ft_lstlast](#ft_lstlast) | |
| [ft_isprint](#ft_isprint) | [ft_itoa](#ft_itoa) | [ft_lstadd_back](#ft_lstadd_back) | |
| [ft_strlen](#ft_strlen) | [ft_strmapi](#ft_strmapi) | [ft_lstdelone](#ft_lstdelone) | |
| [ft_memset](#ft_memset) | [ft_striteri](#ft_striteri) | [ft_lstclear](#ft_lstclear) | |
| [ft_bzero](#ft_bzero) | [ft_putchar_fd](#ft_putchar_fd) | [ft_lstiter](#ft_lstiter) | |
| [ft_memcpy](#ft_memcpy) | [ft_putstr_fd](#ft_putstr_fd) | [ft_lstmap](#ft_lstmap) | |
| [ft_memmove](#ft_memmove) | [ft_putendl_fd](#ft_putendl_fd) | | |
| [ft_strlcpy](#ft_strlcpy) | [ft_putnbr_fd](#ft_putnbr_fd) | | |
| [ft_strlcat](#ft_strlcat) | | | |
| [ft_toupper](#ft_toupper) | | | |
| [ft_tolower](#ft_tolower) | | | |
| [ft_strchr](#ft_strchr) | | | |
| [ft_strrchr](#ft_strrchr) | | | |
| [ft_strncmp](#ft_strncmp) | | | |
| [ft_memchr](#ft_memchr) | | | |
| [ft_memcmp](#ft_memcmp) | | | |
| [ft_strnstr](#ft_strnstr) | | | |
| [ft_atoi](#ft_atoi) | | | |
| [ft_calloc](#ft_calloc) | | | |
| [ft_strdup](#ft_strdup) | | | |

---

### Parte 1: Funciones de libc

## ft_isalpha

`int ft_isalpha(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Comprueba si es un carácter alfabético (letra mayúscula o minúscula). | `c`: el carácter a comprobar. | 1 si cumple la condición y 0 si no. |

## ft_isdigit

`int ft_isdigit(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Comprueba si es un dígito (de `0` a `9`). | `c`: el carácter a comprobar. | 1 si cumple la condición y 0 si no. |

## ft_isalnum

`int ft_isalnum(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Comprueba si es alfanumérico. Equivale a ([ft_isalpha](#ft_isalpha) o [ft_isdigit](#ft_isdigit)). | `c`: el carácter a comprobar. | 1 si cumple la condición y 0 si no. |

## ft_isascii

`int ft_isascii(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Comprueba si es un carácter ASCII, es decir, un valor entre 0 y 127 inclusive. | `c`: el carácter a comprobar. | 1 si cumple la condición y 0 si no. |

## ft_isprint

`int ft_isprint(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Comprueba si es un carácter imprimible, incluido el espacio. | `c`: el carácter a comprobar. | 1 si cumple la condición y 0 si no. |

## ft_strlen

`size_t ft_strlen(const char *str)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Calcula la longitud de la cadena apuntada por `str`, excluyendo el byte nulo de terminación (`'\0'`). | `str`: la cadena de la que se calcula la longitud. | La longitud de la cadena. |

## ft_memset

`void *ft_memset(void *ptr, int x, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Rellena con `n` bytes de valor `x` la memoria apuntada por `ptr`. | `ptr`: puntero al área de memoria a rellenar.<br>`x`: valor a escribir (convertido a `unsigned char`).<br>`n`: número de bytes a escribir. | Un puntero al área de memoria `ptr`. |

## ft_bzero

`void ft_bzero(void *s, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Borra los datos de los `n` primeros bytes de la memoria apuntada por `s`, escribiendo ceros. | `s`: puntero al área de memoria a rellenar.<br>`n`: número de bytes. | Nada. |

## ft_memcpy

`void *ft_memcpy(void *dst, const void *src, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Copia `n` bytes del área de memoria `src` al área `dst`. Las áreas **no deben superponerse**; si lo hacen, usa [ft_memmove](#ft_memmove). | `dst`: área de memoria de destino.<br>`src`: área de memoria de origen.<br>`n`: número de bytes a copiar. | Un puntero a `dst`. |

## ft_memmove

`void *ft_memmove(void *dst, const void *src, size_t len)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Copia `len` bytes de `src` a `dst`. Las áreas de memoria **pueden superponerse** y el resultado es correcto igualmente. | `dst`: área de memoria de destino.<br>`src`: área de memoria de origen.<br>`len`: número de bytes a copiar. | Un puntero a `dst`. |

## ft_strlcpy

`size_t ft_strlcpy(char *dst, const char *src, size_t dstsize)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Copia la cadena `src` en `dst`, como máximo `dstsize - 1` caracteres, y termina siempre el resultado en `'\0'` (si `dstsize` no es 0). | `dst`: cadena de destino.<br>`src`: cadena de origen.<br>`dstsize`: tamaño total del búfer de destino. | La longitud de `src` (la longitud de la cadena que se intentó crear). |

## ft_strlcat

`size_t ft_strlcat(char *dst, const char *src, size_t dstsize)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Concatena `src` al final de `dst`. Añade como máximo `dstsize - strlen(dst) - 1` caracteres y termina el resultado en `'\0'`. | `dst`: cadena de destino.<br>`src`: cadena a añadir.<br>`dstsize`: tamaño total del búfer de destino. | La longitud de la cadena que se intentó crear (`strlen(src)` + el mínimo entre `dstsize` y `strlen(dst)`). |

## ft_toupper

`int ft_toupper(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Si el carácter es una minúscula, lo convierte a mayúscula. | `c`: el carácter a convertir. | La mayúscula equivalente si `c` es una minúscula; en otro caso, `c`. |

## ft_tolower

`int ft_tolower(int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Si el carácter es una mayúscula, lo convierte a minúscula. | `c`: el carácter a convertir. | La minúscula equivalente si `c` es una mayúscula; en otro caso, `c`. |

## ft_strchr

`char *ft_strchr(const char *s, int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Localiza la **primera** aparición de `c` en la cadena `s`. El `'\0'` final se considera parte de la cadena, por lo que si `c` es `'\0'` devuelve el final. | `s`: la cadena donde buscar.<br>`c`: el carácter a buscar. | Un puntero a la primera aparición de `c`, o `NULL` si no se encuentra. |

## ft_strrchr

`char *ft_strrchr(const char *s, int c)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Localiza la **última** aparición de `c` en la cadena `s`. El `'\0'` final se considera parte de la cadena. | `s`: la cadena donde buscar.<br>`c`: el carácter a buscar. | Un puntero a la última aparición de `c`, o `NULL` si no se encuentra. |

## ft_strncmp

`int ft_strncmp(const char *s1, const char *s2, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Compara como máximo los primeros `n` caracteres de `s1` y `s2` (tratados como `unsigned char`). | `s1`: primera cadena.<br>`s2`: segunda cadena.<br>`n`: número máximo de caracteres a comparar. | La diferencia entre los dos primeros caracteres que difieren; 0 si son iguales. |

## ft_memchr

`void *ft_memchr(const void *s, int c, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Localiza la primera aparición de `c` (convertido a `unsigned char`) en los primeros `n` bytes de `s`. | `s`: el área de memoria donde buscar.<br>`c`: el carácter a buscar.<br>`n`: número de bytes a examinar. | Un puntero al byte localizado, o `NULL` si no existe dentro de los `n` bytes. |

## ft_memcmp

`int ft_memcmp(const void *s1, const void *s2, size_t n)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Compara los primeros `n` bytes de las áreas de memoria `s1` y `s2`. | `s1`: primera área de memoria.<br>`s2`: segunda área de memoria.<br>`n`: número de bytes a comparar. | `< 0` si `s1` es menor que `s2`; `> 0` si es mayor; `0` si son iguales. |

## ft_strnstr

`char *ft_strnstr(const char *haystack, const char *needle, size_t len)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Busca la primera aparición de la subcadena `needle` en `haystack`, sin examinar más de `len` caracteres. Los bytes nulos finales no se comparan. | `haystack`: la cadena donde buscar.<br>`needle`: la subcadena a buscar.<br>`len`: número máximo de caracteres a examinar. | Un puntero a la primera aparición de `needle` en `haystack`; `NULL` si no se encuentra. Si `needle` es una cadena vacía, devuelve `haystack`. |

## ft_atoi

`int ft_atoi(const char *str)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Convierte la representación en cadena de un entero en un valor `int`. Primero omite los espacios en blanco iniciales (espacio y caracteres ASCII 9 a 13). Luego comprueba el signo: `-` pone el signo a -1 y `+` lo deja en 1. Después procesa los dígitos hasta encontrar un carácter que no lo sea: por cada uno multiplica el resultado por 10 y suma el valor del dígito. Por ejemplo, con `"-12345"` omite los espacios, fija el signo en -1, procesa `1, 2, 3, 4, 5` y devuelve `-12345`. | `str`: la cadena a convertir. | El valor entero representado por la cadena. |

## ft_calloc

`void *ft_calloc(size_t nmemb, size_t size)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Reserva memoria con `malloc` para `nmemb` elementos de `size` bytes cada uno y la inicializa a cero. Si `nmemb` o `size` es 0, devuelve un puntero único que puede pasarse con éxito a `free()`. | `nmemb`: número de elementos.<br>`size`: tamaño en bytes de cada elemento. | Un puntero a la memoria reservada, o `NULL` si falla la reserva. |

## ft_strdup

`char *ft_strdup(const char *s1)`

| Descripción | Parámetros | Valor de retorno |
|---|---|---|
| Reserva memoria con `malloc` y devuelve una copia de la cadena `s1`. | `s1`: la cadena a duplicar. | Un puntero a la nueva cadena, o `NULL` si falla la reserva. |

---

### Parte 2: Funciones adicionales

## ft_substr

`char *ft_substr(char const *s, unsigned int start, size_t len)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve una subcadena de `s` que empieza en el índice `start` y tiene una longitud máxima `len`. Si `s` es `NULL`, devuelve `NULL`. Si `start` es mayor que la longitud de `s`, devuelve una cadena vacía. Si `len` excede lo que queda de cadena desde `start`, se ajusta al máximo posible. Por ejemplo, con `"abcdefg"`, `start = 2` y `len = 3` devuelve `"cde"`. | `s`: la cadena original.<br>`start`: índice del primer carácter de la subcadena.<br>`len`: longitud máxima de la subcadena. | La subcadena resultante, o `NULL` si falla la reserva. | `malloc` |

## ft_strjoin

`char *ft_strjoin(char const *s1, char const *s2)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve una nueva cadena formada por la concatenación de `s1` y `s2`. Si alguna es `NULL`, devuelve `NULL`. Por ejemplo, con `"abc"` y `"def"` devuelve `"abcdef"`. | `s1`: la primera cadena.<br>`s2`: la cadena a añadir a `s1`. | La nueva cadena, o `NULL` si falla la reserva. | `malloc` |

## ft_strtrim

`char *ft_strtrim(char const *s1, char const *set)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve una copia de `s1` sin los caracteres de `set` al principio ni al final. Si `s1` o `set` son `NULL`, devuelve `NULL`. Por ejemplo, con `"  hola  "` y `" "` devuelve `"hola"`. | `s1`: la cadena a recortar.<br>`set`: los caracteres a eliminar. | La cadena recortada, o `NULL` si falla la reserva. | `malloc` |

## ft_split

`char **ft_split(char const *s, char c)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve un array de cadenas obtenido al dividir `s` usando `c` como delimitador. Cada cadena y el propio array se reservan dinámicamente de forma independiente, y el array termina con un puntero a `NULL`. Los delimitadores consecutivos no generan cadenas vacías. Por ejemplo, con `"hola mundo"` y `' '` devuelve `{"hola", "mundo", NULL}`. | `s`: la cadena a dividir.<br>`c`: el carácter delimitador. | El array de cadenas, o `NULL` si falla cualquier reserva (liberando antes lo ya reservado). Para liberarlo: `free()` de cada cadena y después `free()` del array. | `malloc`, `free` |

## ft_itoa

`char *ft_itoa(int n)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve una cadena que representa el entero recibido. Gestiona números negativos (incluido `INT_MIN`). | `n`: el entero a convertir. | La cadena que representa el número, o `NULL` si falla la reserva. | `malloc` |

## ft_strmapi

`char *ft_strmapi(char const *s, char (*f)(unsigned int, char))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Aplica la función `f` a cada carácter de `s`, pasando su índice como primer argumento y el carácter como segundo. Los resultados se almacenan en una nueva cadena reservada con `malloc`. | `s`: la cadena sobre la que iterar.<br>`f`: la función a aplicar a cada carácter. | La cadena creada tras aplicar `f`, o `NULL` si falla la reserva. | `malloc` |

## ft_striteri

`void ft_striteri(char *s, void (*f)(unsigned int, char *))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Aplica la función `f` a cada carácter de `s`, pasando el índice del carácter y su dirección, de modo que puede modificarse la cadena original. | `s`: la cadena sobre la que iterar.<br>`f`: la función a aplicar a cada carácter. | Nada. | Ninguna |

## ft_putchar_fd

`void ft_putchar_fd(char c, int fd)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Envía el carácter `c` al descriptor de archivo indicado. | `c`: el carácter a enviar.<br>`fd`: el descriptor de archivo sobre el que escribir. | Nada. | `write` |

## ft_putstr_fd

`void ft_putstr_fd(char *s, int fd)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Envía la cadena `s` al descriptor de archivo indicado. | `s`: la cadena a enviar.<br>`fd`: el descriptor de archivo sobre el que escribir. | Nada. | `write` |

## ft_putendl_fd

`void ft_putendl_fd(char *s, int fd)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Envía la cadena `s` al descriptor de archivo indicado, seguida de un salto de línea. | `s`: la cadena a enviar.<br>`fd`: el descriptor de archivo sobre el que escribir. | Nada. | `write` |

## ft_putnbr_fd

`void ft_putnbr_fd(int n, int fd)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Escribe el número entero `n` en el descriptor de archivo indicado. | `n`: el entero a enviar.<br>`fd`: el descriptor de archivo sobre el que escribir. | Nada. | `write` |

---

### Parte 3: Listas enlazadas

Las funciones usan la siguiente estructura, declarada en `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `content`: los datos contenidos en el nodo. Al ser `void *`, puede almacenar cualquier tipo de dato.
- `next`: la dirección del siguiente nodo, o `NULL` si es el último de la lista.

## ft_lstnew

`t_list *ft_lstnew(void *content)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Reserva memoria y devuelve un nuevo nodo. `content` se inicializa con el contenido recibido y `next` con `NULL`. | `content`: el contenido con el que se crea el nodo. | Un puntero al nuevo nodo, o `NULL` si falla la reserva. | `malloc` |

## ft_lstadd_front

`void ft_lstadd_front(t_list **lst, t_list *new)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Añade el nodo `new` al principio de la lista `lst`. | `lst`: la dirección de un puntero al primer nodo de la lista.<br>`new`: el nodo a añadir al principio. | Nada. | Ninguna |

## ft_lstsize

`unsigned int ft_lstsize(t_list *lst)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Cuenta el número de nodos de una lista. | `lst`: el principio de la lista. | La longitud de la lista. | Ninguna |

## ft_lstlast

`t_list *ft_lstlast(t_list *lst)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Devuelve el último nodo de la lista. | `lst`: el principio de la lista. | El último nodo de la lista. | Ninguna |

## ft_lstadd_back

`void ft_lstadd_back(t_list **lst, t_list *new)`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Añade el nodo `new` al final de la lista `lst`. | `lst`: la dirección de un puntero al primer nodo de la lista.<br>`new`: el nodo a añadir. | Nada. | Ninguna |

## ft_lstdelone

`void ft_lstdelone(t_list *lst, void (*del)(void *))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Libera la memoria del contenido del nodo con la función `del` y después libera el propio nodo. **No** libera el nodo siguiente. | `lst`: el nodo a liberar.<br>`del`: función usada para liberar el contenido del nodo. | Nada. | `free` |

## ft_lstclear

`void ft_lstclear(t_list **lst, void (*del)(void *))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Elimina y libera el nodo dado y todos los consecutivos usando `del` y `free`. Al terminar, el puntero a la lista queda en `NULL`. | `lst`: la dirección de un puntero a un nodo.<br>`del`: función usada para eliminar el contenido de un nodo. | Nada. | `free` |

## ft_lstiter

`void ft_lstiter(t_list *lst, void (*f)(void *))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Recorre la lista aplicando la función `f` al contenido de cada nodo. | `lst`: un puntero al primer nodo.<br>`f`: la función a aplicar al contenido de cada nodo. | Nada. | Ninguna |

## ft_lstmap

`t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))`

| Descripción | Parámetros | Valor de retorno | Permitidas |
|---|---|---|---|
| Recorre la lista aplicando `f` al contenido de cada nodo y crea una **nueva lista** con los resultados. Si falla una reserva, usa `del` para eliminar el contenido ya creado y libera lo reservado. | `lst`: un puntero a un nodo.<br>`f`: función aplicada al contenido de cada nodo.<br>`del`: función para eliminar el contenido de un nodo si es necesario. | La nueva lista, o `NULL` si falla una reserva. | `malloc`, `free` |

## Recursos

### Referencias clásicas

- Páginas del manual de Unix/Linux: `man 3 <función>` (por ejemplo `man 3 strlcpy`, `man 3 memmove`).
- [Norma de 42 (Norminette)](https://github.com/42School/norminette)
- [cw3schools](https://www.w3schools.com)
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/)

### Uso de IA

La IA (principalmente Claude) se ha utilizado a modo de apoyo para: 

- **Documentación:** Asegurar que la función creada cubría los mismos supuestos que la original, puesto que en las fuentes es frecuente que no se nombren todos los casos excepcionales de cómo se comporta una función.
- **Revisión:** Comprobar al final del proyecto que se cumplen todos los requisitos del subject.

Siempre hay que tener en cuenta que no se han pedido a la IA respuestas directas, sino, exclusivamente, señalar los problemas que se le han preguntado, y, excepcionalmente, en casos donde los pares tampoco sabían qué hacer, pedir "pistas" que ayudaran al descubrimiento de aquello que se necesitaba implementar.

El código de la librería lo he escrito, entendido y probado yo, contrastándolo con mis pares y con las fuentes señaladas. 