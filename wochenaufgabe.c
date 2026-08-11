#include <stdio.h>

// Hauptfunktion des Programms
// argc = Anzahl der übergebenen Kommandozeilenargumente
// argv = enthält die einzelnen Kommandozeilenargumente als Texte
int main(int argc, char *argv[])
{

    // Gibt aus, wie viele Argumente beim Programmstart übergeben wurden
    printf("Anzahl der Argumente: %d\n", argc);

    // Prüft, ob die Anzahl der Argumente NICHT 2 ist
    // 1. Argument = Programmname
    // 2. Argument = Dateiname
    if (argc != 2)
    {
        // Fehlermeldung ausgeben
        printf("Fehler: Bitte genau einen Dateinamen angeben.\n");

        // Programm wegen eines Fehlers beenden
        return 1;
    }
    // Übergebenen Dateinamen anzeigen
    printf("Dateiname: %s\n", argv[1]);

    // Datei zum Lesen öffnen
    FILE *datei = fopen(argv[1], "r");

    // Prüfen, ob die Datei geöffnet werden konnte
    if (datei == NULL)
    {
        printf("Fehler: Datei konnte nicht geöffnet werden.\n");
        return 1;
    }
    // Variable für ein gelesenes Zeichen
    int zeichen;

    // Zähler für die Anzahl der Zeichen
    int anzahlZeichen = 0;

    // Zähler für die Anzahl der Zeilen
    int zeilen = 0;

    // Zähler für die Anzahl der Wörter
    int woerter = 0;

    // Merkt sich, ob wir uns gerade in einem Wort befinden
    // 0 = nicht im Wort
    // 1 = im Wort
    int imWort = 0;

    // Speichert immer das zuletzt gelesene Zeichen
    int letztesZeichen = 0;

    // Liest das erste Zeichen aus der Datei
    zeichen = fgetc(datei);

    // Solange das Ende der Datei noch nicht erreicht wurde
    while (zeichen != EOF)

    // Aktuelles Zeichen als letztes gelesenes Zeichen speichern
        letztesZeichen = zeichen;
    {
        // Aktuelles Zeichen ausgeben
        printf("%c", zeichen);

        anzahlZeichen++;

    // Zeilenzähler um 1 erhöhen
    if(zeichen == '\n')
    {
        // Zeilenzähler um 1 erhöhen
        zeilen++;
    }

    // Wenn das aktuelle Zeichen ein Leerzeichen
    // oder ein Zeilenumbruch ist
    if(zeichen == ' ' || zeichen == '\n')
    {
        imWort = 0;
    }
    else 
    {
        // Wenn wir vorher noch nicht in einem Wort waren,
        // beginnt jetzt ein neues Wort
        if (imWort == 0)
        {
            // Wortzähler erhöhen
            woerter++;
             // Merken, dass wir jetzt in einem Wort sind
             imWort = 1;

        }
    }
        // Nächstes Zeichen aus der Datei lesen
        zeichen = fgetc(datei);
    }
     // Wenn die Datei nicht leer ist
    // UND das letzte Zeichen kein Zeilenumbruch war,
    // muss die letzte Zeile noch zusätzlich gezählt werden
    if(anzahlZeichen > 0 && letztesZeichen != '\n')
    {
        zeilen++;
    }
    // Wenn die Datei nicht leer ist,
    // wird die letzte Zeile zusätzlich gezählt
    if (anzahlZeichen > 0 && letztesZeichen != '\n')
    {
        zeilen++;
    }
    printf("\nAnzahl der Zeichen: %d\n", anzahlZeichen);

    // Anzahl der Zeilen ausgeben
    printf("Anzahl der Zeilen: %d", zeilen);

    // Anzahl der Wörter ausgeben
    printf("Anzahl der Woerter: %d", woerter);

    return 0;
}