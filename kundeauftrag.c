#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Struct
struct Kunde {
    char* vorname;
    char* nachname;
    char* email;
};

//typedef
typedef enum {
    CREATE;
    SEARECH;
    UPDATE;
    DELETE;
    QUIT;
}

//Create
void create(char* vorname, char* nachname, char* email, int i) {
    printf("Vorname: ");
    scanf("%s", vorname[i]);

    printf("\nNachname: \n");
    scanf("%s", nachname[i]);

    printf("E-Mail: ");
    scanf("%s", email[i]);

    i++;
}

//Delete

//QUIT

//Help
void help() {
    menu();
}

//edit

//search

//menu
int menu() {
    int choice;
    int correct = 0;
    printf("=== Digitales Adressbuch ===\n\n");
    printf("0. Kontakt anlegen\n");
    printf("1. Kontakt suchen\n");
    printf("2. Kontakt bearbeiten\n");
    printf("3. Kontakt löschen\n");   printf("5. Alle Kontakte anzeigen\n");
    printf("4. Beenden\n");
    printf("Ihre Auswahl: ");
    scanf("%d", &choice);

    while (!correct)
        printf("Ungültige Auswahl.");
    return choice;
}



int main() {
    int i = 0;
    menu();

    return 0;
}