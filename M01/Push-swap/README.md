*Este proyecto ha sido creado como parte del currículo de 42 por jorgfer2, ssoriano.*

# Push_swap

## Descripción

**Push_swap** es un proyecto de algoritmia del currículo de 42 cuyo objetivo es ordenar una pila de números enteros utilizando únicamente un conjunto limitado de operaciones sobre dos stacks, denominados `a` y `b`.

Al comenzar el programa:

- El stack `a` contiene todos los números recibidos como argumentos.
- El stack `b` está vacío.
- El primer argumento corresponde al elemento situado en la parte superior del stack `a`.

El programa debe producir por la salida estándar una secuencia de operaciones que permita ordenar el stack `a` de menor a mayor, dejando el número más pequeño en la parte superior.

Las operaciones permitidas son:

- `sa`: intercambia los dos primeros elementos de `a`.
- `sb`: intercambia los dos primeros elementos de `b`.
- `ss`: ejecuta `sa` y `sb`.
- `pa`: mueve el primer elemento de `b` a la parte superior de `a`.
- `pb`: mueve el primer elemento de `a` a la parte superior de `b`.
- `ra`: desplaza todos los elementos de `a` una posición hacia arriba.
- `rb`: desplaza todos los elementos de `b` una posición hacia arriba.
- `rr`: ejecuta `ra` y `rb`.
- `rra`: desplaza todos los elementos de `a` una posición hacia abajo.
- `rrb`: desplaza todos los elementos de `b` una posición hacia abajo.
- `rrr`: ejecuta `rra` y `rrb`.

Además de ordenar correctamente los números, el proyecto exige implementar diferentes estrategias de ordenación con distintas clases de complejidad.

---

## Estructura general

Cada nodo del stack se representa mediante una lista enlazada:

```c
typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;
```

`value` contiene el número original introducido por el usuario.

`index` representa la posición que ocuparía ese número si todos los valores estuvieran ordenados de menor a mayor.

Por ejemplo:

```
Valores:
40  10  30  20

Índices:
3   0   2   1
```

Los índices permanecen asociados a sus nodos aunque estos se desplacen entre los stacks.

---

## Parsing y validación

Antes de realizar cualquier operación se valida completamente la entrada.

El programa comprueba:

- Que los argumentos sean números enteros válidos.
- Que los valores estén comprendidos entre `INT_MIN` e `INT_MAX`.
- Que no existan números duplicados.
- Que las flags utilizadas sean válidas.
- Que exista una entrada válida antes de comenzar la ordenación.

En caso de error se muestra:

```
Error
```

por la salida de error estándar.

Si no se proporcionan números, el programa termina sin mostrar nada.

---

## Índice de desorden

Antes de realizar ningún movimiento, el programa calcula un **índice de desorden** comprendido entre `0` y `1`.

Para ello se comparan todos los pares posibles de elementos.

Un par se considera incorrectamente ordenado cuando un número mayor aparece antes que uno menor.

La fórmula utilizada es:

```
disorder = número de inversiones / número total de pares
```

Por ejemplo:

```
3 1 2
```

Los pares son:

```
(3,1) → inversión
(3,2) → inversión
(1,2) → correcto
```

Por tanto:

```
disorder = 2 / 3 ≈ 0.67
```

Interpretación:

```
0.0 → completamente ordenado

0.0 - 0.2 → desorden bajo

0.2 - 0.5 → desorden medio

0.5 - 1.0 → desorden alto

1.0 → orden completamente inverso
```

Este valor se utiliza especialmente en la estrategia adaptativa.

---

## Modo bench

Puedes activar el modo benchmark. 
```
./push_swap --simple 4 2 3 1
```
Esto te mostrará informacion acerca de los movimientos , es desorden y la estrategia.

## Algoritmos implementados

El proyecto implementa cuatro estrategias distintas.

### 1. Algoritmo simple — Selection Sort adaptado

Complejidad requerida:

```
O(n²)
```

La estrategia utilizada es una adaptación de **Selection Sort** al conjunto de operaciones de Push_swap.

El algoritmo busca repetidamente el elemento mínimo del stack `a`.

Una vez localizado:

1. Se desplaza hasta la parte superior utilizando rotaciones.
2. Se ejecuta `pb` para enviarlo a `b`.
3. El proceso se repite hasta vaciar `a`.
4. Finalmente todos los elementos se devuelven a `a` mediante `pa`.

Ejemplo:

```
A: 4 1 3 2
B:
```

Se localiza `1` y se mueve a `b`:

```
A: 3 2 4
B: 1
```

Después `2`:

```
A: 3 4
B: 2 1
```

Después `3` y `4`:

```
A:
B: 4 3 2 1
```

Al ejecutar `pa` repetidamente:

```
A: 1 2 3 4
B:
```

La búsqueda repetida del mínimo puede recorrer hasta `n` elementos para cada uno de los `n` elementos, por lo que la estrategia pertenece a la clase:

```
O(n²)
```

---

### 2. Algoritmo intermedio — Chunk Sort

Complejidad requerida:

```
O(n√n)
```

La estrategia intermedia utiliza una división por **chunks** o bloques.

El tamaño aproximado de cada chunk es:

```
√n
```

donde `n` es el número de elementos.

Por ejemplo, para 16 elementos:

```
√16 = 4
```

los índices se dividen en:

```
0 - 3
4 - 7
8 - 11
12 - 15
```

Durante la primera fase se recorre el stack `a`.

Si el elemento situado en la parte superior tiene un índice perteneciente al chunk actual:

```
pb
```

En caso contrario:

```
ra
```

Cuando todos los elementos del chunk han sido enviados a `b`, se pasa al siguiente rango.

Una vez vaciado `a`, los elementos se devuelven desde `b` buscando repetidamente el índice máximo, llevándolo a la parte superior y ejecutando `pa`.

La fase de envío a `b` emplea aproximadamente `√n` recorridos de hasta `n` elementos. La complejidad objetivo de la estrategia completa es `O(n√n)`. Para alcanzarla, también hay que limitar el coste de recuperar los máximos de `b`.

---

### 3. Algoritmo complejo — Quick Sort

Complejidad requerida:

```
O(n log n)
```
Este algoritmo (como el titulo del apartado indica) es complejo.
Primero del *stack a* *si no se cumple el caso base*, el cual es que haya solo 2 numeros en el mismo *stack* pasa todos los numeros que esten por debajo de la media aricmética a el *stack b*, actualiza cuantos numeros hay en el *stack*, y se llama recursivamente, usando la cantidad actual de números en el *stack*.
Esto hasta que se cumple el caso base, *cuando se cumple el caso base* simplemente se digna a hacer un swap entre los dos números restantes, si es que es mayor o menor que dependiendo de si estamos en el stack a o el b, y retorna a la anterior recursiidad, la cual se encarga de ordenar b.
Hablando del *stack b*, una, el algoritmo hace lo mismo que con el *stack a*, solo que al revés.

---

## Estrategia adaptativa

La estrategia adaptativa es el comportamiento por defecto del programa.

Utiliza el índice de desorden inicial para decidir qué técnica emplear.

Los umbrales utilizados son:

```
disorder < 0.2
→ estrategia para desorden bajo

0.2 <= disorder < 0.5
→ estrategia intermedia

disorder >= 0.5
→ estrategia compleja
```

Estos valores permiten diferenciar tres situaciones claramente distintas.

### Desorden bajo

Cuando menos del 20 % aproximadamente de las relaciones entre elementos están invertidas, el stack está muy próximo a su configuración final.

En este caso resulta conveniente utilizar una estrategia específica que aproveche el orden previo existente y evite realizar una ordenación completa innecesaria.

Objetivo:

```
O(n)
```

### Desorden medio

Entre `0.2` y `0.5`, existe una cantidad significativa de desorden, pero todavía puede aprovecharse una división por bloques.

Se utiliza la estrategia de chunks.

Complejidad objetivo:

```
O(n√n)
```

### Desorden alto

Cuando el índice es igual o superior a `0.5`, una gran parte de los pares se encuentra invertida.

En este caso se utiliza el algoritmo complejo, ya que depender de la estructura inicial de la pila proporciona pocas ventajas.

Complejidad:

```
O(n log n)
```

Los límites `0.2` y `0.5` permiten separar un estado casi ordenado, uno parcialmente ordenado y uno altamente desordenado y seleccionar la estrategia correspondiente.

---

### Casos mínimos 

En caso de que el stack se de tamaño 5 o menor , se implementa otra estrategia que se basa en realizar el menor número de movimientos. El motivo de esto es la optimización de estos casos fácilmente manejables.

---

## Selección manual de estrategia

El programa permite forzar el algoritmo utilizado mediante flags.

```
./push_swap --simple 4 2 3 1
```

Fuerza:

```
O(n²)
```

```
./push_swap --medium 4 2 3 1
```

Fuerza:

```
O(n√n)
```

```
./push_swap --complex 4 2 3 1
```

Fuerza:

```
O(n log n)
```

```
./push_swap --adaptive 4 2 3 1
```

Selecciona automáticamente la estrategia según el índice de desorden.

Si no se especifica ninguna flag:

```
./push_swap 4 2 3 1
```

se utiliza el comportamiento adaptativo por defecto.

---

## Instrucciones

### Compilación

Para compilar la parte obligatoria:

```
make
```

Esto genera:

```
push_swap
```

Para eliminar los archivos objeto:

```
make clean
```

Para eliminar objetos y ejecutables:

```
make fclean
```

Para recompilar completamente:

```
make re
```

---

## Ejecución

Ejemplo:

```
./push_swap 4 2 3 1
```

El programa imprime una operación por línea. La secuencia depende de la estrategia elegida.

Estas operaciones pueden comprobarse utilizando el checker del bonus.

---

## Bonus — Checker

El bonus implementa un programa llamado:

```
checker
```

Su objetivo es comprobar si una secuencia de operaciones ordena correctamente una pila.

Se compila mediante:

```
make bonus
```

El checker recibe los mismos números que `push_swap`:

```
./checker 3 2 1
```

Después lee las operaciones desde la entrada estándar.

Ejemplo manual:

```
sa
rra
```

Al terminar la entrada mediante EOF, el checker comprueba el estado de los stacks.

Si:

- `a` está ordenado de menor a mayor.
- `b` está vacío.

muestra:

```
OK
```

En cualquier otro caso:

```
KO
```

Si recibe una operación inválida:

```
Error
```

---

## Uso conjunto de Push_swap y Checker

La forma habitual de comprobar automáticamente el resultado es utilizar una pipe:

```
ARG="3 2 1"
./push_swap $ARG | ./checker $ARG
```

La pipe conecta:

```
stdout de push_swap
        ↓
stdin de checker
```

De esta manera, todas las operaciones generadas por `push_swap` son ejecutadas por el checker.

Si la ordenación es correcta:

```
OK
```

---

## Ejemplo completo

```
ARG="8 3 7 1 6 2 5 4"
./push_swap $ARG | ./checker $ARG
```

Resultado esperado:

```
OK
```

También puede comprobarse el número de operaciones mediante:

```
ARG="8 3 7 1 6 2 5 4"
./push_swap $ARG | wc -l
```

---

## Gestión de memoria

Todos los stacks se almacenan mediante listas enlazadas creadas dinámicamente.

La memoria se libera tanto:

- al finalizar correctamente el programa;
- como ante errores de parsing;
- movimientos inválidos;
- argumentos duplicados;
- errores de reserva de memoria.

Durante el desarrollo se utilizó Valgrind y -fsanitize:

```
valgrind --leak-check=full --show-leak-kinds=all ./push_swap 4 2 3 1
```

```
-Wall -Werror -Wextra -fsanitize=address
```

Para el checker:

```
printf "pb\npb\npa\npa\n" | \
valgrind --leak-check=full --show-leak-kinds=all ./checker 1 2
```

El objetivo es finalizar con:

```
All heap blocks were freed -- no leaks are possible
```

---

## Decisiones técnicas

### Listas enlazadas

Se eligieron listas enlazadas para representar los stacks porque permiten modificar fácilmente la cabeza y los enlaces entre nodos sin desplazar físicamente grandes bloques de memoria.

Esto facilita especialmente operaciones como:

```
pa
pb
sa
ra
rra
```

### Índices normalizados

Los valores originales no se modifican.

A cada nodo se le asigna un índice según su posición relativa en el orden final.

Esto simplifica considerablemente los algoritmos basados en chunks y radix.

### Separación entre movimiento e impresión

Las operaciones internas que modifican los stacks se mantienen separadas de las funciones encargadas de imprimir los nombres de las operaciones.

Esto permite reutilizar las mismas operaciones en el bonus.

`push_swap` debe imprimir:

```
sa
pb
ra
...
```

mientras que el checker debe ejecutar exactamente las mismas transformaciones sin volver a imprimirlas.

---

## Contribuciones

El proyecto ha sido desarrollado conjuntamente por:

### jorgfer2


Contribuciones principales:

- Movimientos de los stacks
- Estrategias simples 
- Estrategias simple , media y caso mínimo
- Implementación del bench

### ssoriano


Contribuciones principales:

- Parseo de los numeros
- Algoritmo complejo

Ambos integrantes participaron en la revisión del código, pruebas de integración y decisiones generales de arquitectura y algoritmia.

---

## Recursos

Durante el desarrollo se consultaron los siguientes recursos:

- Subject oficial de Push_swap de 42.
- Manuales del sistema mediante `man`:
  - `man write`
  - `man read`
  - `man malloc`
  - `man free`
- Documentación de GNU Make.
- Documentación y material académico sobre:
  - listas enlazadas;
  - Selection Sort;
  - Quic sort;
  - ordenación por buckets/chunks;
  - análisis de complejidad algorítmica;
  - inversiones en permutaciones.
- Valgrind para el análisis de memoria.

### Uso de inteligencia artificial

Durante el desarrollo se utilizó ChatGPT como herramienta de apoyo.

Su uso se centró principalmente en:

- revisión conceptual de operaciones sobre los stacks;
- explicación de algoritmos y análisis de complejidad;
- revisión y estructuración de documentación;
- preparación y revisión de este README.

El diseño final, la implementación, las decisiones algorítmicas, la integración del código y las pruebas fueron realizadas y revisadas por los integrantes del proyecto