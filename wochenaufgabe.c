#include <stdio.h>

// Hauptfunktion des Programms
// argc = Anzahl der übergebenen Kommandozeilenargumente
// argv = enthält die einzelnen Kommandozeilenargumente als Texte
int main(int argc, char *argv[]) {

     // Gibt aus, wie viele Argumente beim Programmstart übergeben wurden
    printf("Anzahl der Argumente: %d\n", argc);

    // Prüft, ob die Anzahl der Argumente NICHT 2 ist
    // 1. Argument = Programmname
    // 2. Argument = Dateiname
    if(argc != 2) {
        // Fehlermeldung ausgeben
        printf("Fehler: Bitte genau einen Dateinamen angeben.\n");
        
        // Programm wegen eines Fehlers beenden
        return 1;
    }

    FILE *datei = fopen(argv[1], "r");







































    return 0;



}