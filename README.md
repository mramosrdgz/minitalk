# Minitalk

Descripción
-----------
Proyecto pequeño que implementa una comunicación cliente-servidor entre procesos usando señales Unix.

Qué hay en el código
---------------------
- server.c
  - Imprime su PID al arrancar.
  - Registra un manejador de señales para SIGUSR1 y SIGUSR2.
  - Reconstruye bytes recibidos bit a bit (MSB primero).
  - Cuando recibe el byte terminador (END_TRANSMISSION = 255) imprime un salto de línea; para cualquier otro byte imprime el carácter correspondiente.

- client.c
  - Toma dos argumentos en la línea de comandos: `<pid>` del servidor y `<message>` a enviar.
  - Para cada carácter del mensaje descompone el byte en 8 bits (i = 7..0) con `(c >> i) & 1`.
  - Envía SIGUSR1 cuando el bit vale 1 y SIGUSR2 cuando vale 0.
  - Pausa entre señales con `usleep(10000)`.
  - Al final envía el byte terminador `END_TRANSMISSION` (255).

- Makefile
  - Reglas para compilar `libft` y `ft_printf` y construir los ejecutables `server` y `client`.
  - Targets: `all`, `clean`, `fclean`, `re`.

Cómo compilar
-------------
Desde la raíz del proyecto:
```
make
```
Se generan los ejecutables `server` y `client`.

Cómo ejecutar
-----------------------
1. En una terminal lanza el servidor:
```
./server
```
Anota el PID que imprime.

2. En otra terminal ejecuta el cliente con ese PID y un mensaje:
```
./client <PID> "Tu mensaje"
```

Protocolo
--------------------
- Cada byte se envía bit a bit, MSB primero.
- SIGUSR1 = bit 1
- SIGUSR2 = bit 0
- Terminador: 255 (END_TRANSMISSION) indica fin de mensaje.

Mensajes de ayuda / errores
---------------------------
- Si no pasas los argumentos correctos, el cliente muestra:
```
Usage: <programa> <pid> <message>
```
- Si `kill()` falla al enviar una señal, el cliente imprime `Error: invalid PID` y termina.
