# AutomounterShell
- afișează prompt și execută comenzi externe,
- implementează intern comanda cd cu comportament special:
    - verifică dacă calea traversează mountpoint-uri definite într-un fisier de configurare,
    - dacă mountpoint-ul nu este montat, îl montează înainte de execuție,
    - mountpoint-urile au durată de viață limitată, ex. 5 minute,
    - dacă un mountpoint nu mai este folosit de niciun proces după expirarea duratei, este demontat automat.
