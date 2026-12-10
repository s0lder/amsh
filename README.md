# AutomounterShell (amsh)
- afișează prompt și execută comenzi externe,
- implementează intern comanda cd cu comportament special:
    - verifică dacă calea traversează mountpoint-uri definite într-un fisier de configurare,
    - dacă mountpoint-ul nu este montat, îl montează înainte de execuție,
    - mountpoint-urile au durată de viață limitată, ex. 5 minute,
    - dacă un mountpoint nu mai este folosit de niciun proces după expirarea duratei, este demontat automat.

## Structura
- `main.c` - prompt-ul si handling la input (care va fi trimis ulterior catre parser, apoi spre procesare ulterioara)
- `parser.c`, `parser.h` - parser-ul
- `exec.c`, `exec.h` - command execution
- `pipes.c`, `pipes.h` - I/O redirection (fisiere, programe)
- `env.c`, `env.h` - environment variable related helper functions
- `cd.c`, `cd.h` - cd-ul custom cu specificatiile din enunt
- `history.c`, `history.h` - history
- `signals.c`, `signals.h` - signal handling
- `proc.c`, `proc.h` - process handling
- `error.c`, `error.h` - error handling for internal shell errors
