#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#define MAX_SIZE 100

struct student {
    int id;
    char nume[25];
    float media;
};

void citireElemente(struct student arr[], int *n) {
    printf("Introduceti nr de studenti (maxim %d): \n", MAX_SIZE);
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Studentul %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &arr[i].id);
        printf("Media: ");
        scanf("%f", &arr[i].media);
        printf("Nume: ");
        scanf(" %[^\n]", arr[i].nume);
    }
}

void afisareElemente(struct student arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nStudentul %d:\n", i + 1);
        printf("ID: %d\n", arr[i].id);
        printf("Media: %.2f\n", arr[i].media);
        printf("Nume: %s\n", arr[i].nume);
    }
}

int cautareDupaID(struct student arr[], int n, int id_cautat) {
    for (int i = 0; i < n; i++) {
        if (arr[i].id == id_cautat) {
            return i;
        }
    }
    return -1; //
}

int problema_1(void) {
    struct student studenti[MAX_SIZE];
    int n, id_cautat, pozitie;

    citireElemente(studenti, &n);
    afisareElemente(studenti, n);

    printf("Introduceti ID-ul studentului: \n");
    scanf("%d", &id_cautat);

    pozitie = cautareDupaID(studenti, n, id_cautat);

    if (pozitie != -1) {
        printf("ID-ul studentului %d a fost gasit la pozitia %d:\n", id_cautat, pozitie);
        printf("Media: %.2f\n", studenti[pozitie].media);
        printf("Nume: %s\n", studenti[pozitie].nume);
    } else {
        printf("Nu s-a gasit niciun student cu ID-ul: %d\n", id_cautat);
    }

    return 0;
}


// Definirea structurii pentru produse
int problema_2(void);
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char denumire[50];
    float pret;
    int cantitate;
} Produs;

void citireProduse(Produs **arr, int *n) {
    printf("Introduceti nr de produse: ");
    scanf("%d", n);
    getchar();

    *arr = (Produs *)malloc(*n * sizeof(Produs));
    if (*arr == NULL) { //verificam daca a avut loc inserarea
        printf("Eroare la alocare\n");
        exit(1);
    }
// citim fiecare produs
    for (int i = 0; i < *n; i++) {
        printf("Produsul %d:\n", i + 1);
        printf("Denumire: ");
        scanf(" %[^\n]", (*arr)[i].denumire);
        printf("Pret: ");
        scanf("%f", &(*arr)[i].pret);
        printf("Cantitate: ");
        scanf("%d", &(*arr)[i].cantitate);
        getchar();
    }
}

void afisareProduse(Produs *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Produsul %d:\n", i + 1);
        printf("Denumire: %s\n", arr[i].denumire);
        printf("Pret: %.2f\n", arr[i].pret);
        printf("Cantitate: %d\n", arr[i].cantitate);
    }
}

int cautareProdus(Produs *arr, int n, char *denumire_cautata) {
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].denumire, denumire_cautata) == 0) {
            return i;
        }
    }
    return -1;
}

void eliberareMemorieProduse(Produs **arr) {
    free(*arr);
    *arr = NULL;
}

void sortareProduseDupaPret(Produs *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].pret > arr[j + 1].pret) {
                Produs temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void inserareProdusCapat(Produs **arr, int *n) {
    *arr = (Produs *)realloc(*arr, (*n + 1) * sizeof(Produs)); //
    // Redimensionam lista
    if (*arr == NULL) {
        printf("Eroare la realocare\n");
        exit(1);
    }

    printf("Denumire: ");
    scanf(" %[^\n]", (*arr)[*n].denumire);
    printf("Pret: ");
    scanf("%f", &(*arr)[*n].pret);
    printf("Cantitate: ");
    scanf("%d", &(*arr)[*n].cantitate);
    (*n)++;
}

void inserareProdusInceput(Produs **arr, int *n) {
    *arr = (Produs *)realloc(*arr, (*n + 1) * sizeof(Produs));
    if (*arr == NULL) {
        printf("Eroare la realocare\n");
        exit(1);
    }

    for (int i = *n; i > 0; i--) {
        (*arr)[i] = (*arr)[i - 1];
    }

    printf("Denumire: ");
    scanf(" %[^\n]", (*arr)[0].denumire);
    printf("Pret: ");
    scanf("%f", &(*arr)[0].pret);
    printf("Cantitate: ");
    scanf("%d", &(*arr)[0].cantitate);
    (*n)++;
}

void inserareProdusPozitie(Produs **arr, int *n) {
    int pozitie;
    printf("Introduceti pozitia de inserare (0-%d): ", *n);
    scanf("%d", &pozitie);
    getchar();

    if (pozitie < 0 || pozitie > *n) {
        printf("Pozitie invalida\n");
        return;
    }

    *arr = (Produs *)realloc(*arr, (*n + 1) * sizeof(Produs));
    if (*arr == NULL) {
        printf("Eroare la realocare\n");
        exit(1);
    }

    for (int i = *n; i > pozitie; i--) {
        (*arr)[i] = (*arr)[i - 1];
    }

    printf("Denumire: ");
    scanf(" %[^\n]", (*arr)[pozitie].denumire);
    printf("Pret: ");
    scanf("%f", &(*arr)[pozitie].pret);
    printf("Cantitate: ");
    scanf("%d", &(*arr)[pozitie].cantitate);
    getchar();

    (*n)++;
}

void stergeProdus(Produs **arr, int *n) {
    int pozitie;
    printf("Introduceti pozitia de stergere (0-%d): ", *n - 1);
    scanf("%d", &pozitie);

    if (pozitie < 0 || pozitie >= *n) {
        printf("Pozitie invalida\n");
        return;
    }

    for (int i = pozitie; i < *n - 1; i++) {
        (*arr)[i] = (*arr)[i + 1];
    }

    (*n)--;
    *arr = (Produs *)realloc(*arr, *n * sizeof(Produs));
    if (*arr == NULL && *n > 0) {
        printf("Eroare la realocare\n");
        exit(1);
    }
}

void gestionareProduse() {
    Produs *produse = NULL;
    int n = 0;
    int optiune;
    char denumire_cautata[50];

    citireProduse(&produse, &n);

    do {
        printf("\nOperatii disponibile:\n");
        printf("1. Afisare produse\n");
        printf("2. Cautare produs\n");
        printf("3. Sortare dupa pret\n");
        printf("4. Inserare la capat\n");
        printf("5. Inserare la inceput\n");
        printf("6. Inserare la pozitie X\n");
        printf("7. Stergere la pozitie X\n");
        printf("0. Iesire\n");

        printf("\nAlegeti operatia: ");
        scanf("%d", &optiune);
        getchar();

        switch (optiune) {
            case 0:
                printf("La revedere!\n");
                break;
            case 1:
                afisareProduse(produse, n);
                break;
            case 2:
                printf("Introduceti denumirea: ");
                scanf(" %[^\n]", denumire_cautata);
                int poz = cautareProdus(produse, n, denumire_cautata);
                if (poz != -1) {
                    printf("Gasit la pozitia %d\n", poz);
                } else {
                    printf("Negasit\n");
                }
                break;
            case 3:
                sortareProduseDupaPret(produse, n);
                printf("Sortare completa!\n");
                break;
            case 4:
                inserareProdusCapat(&produse, &n);
                break;
            case 5:
                inserareProdusInceput(&produse, &n);
                break;
            case 6:
                inserareProdusPozitie(&produse, &n);
                break;
            case 7:
                stergeProdus(&produse, &n);
                break;
            default:
                printf("Optiune invalida!\n");
        }
    } while (optiune != 0);

    eliberareMemorieProduse(&produse);
}

int problema_2(void) {
    gestionareProduse();
    return 0;
}

int main() {
    //problema_1();
   problema_2();
    return 0;
}


