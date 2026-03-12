#include <stdio.h>
#include <stdlib.h>

struct ATV
{
    int id;
    int putere;
    int disponibil;
};

struct ATV atv[100];
int n = 0;

void meniuGestionare();
void meniuRezervare();

void adaugaATV();
void afiseazaATV();
void cautaATV();
void imprumutaATV();
void returneazaATV();

int main()
{

    int cod = 0;

    while (cod != 3)
    {

        system("cls");

        printf("************* MENIU PRINCIPAL *************\n");
        printf("1. Gestionare ATV\n");
        printf("2. Rezervare ATV\n");
        printf("3. Iesire\n");
        printf("Alegeti optiunea: ");
        scanf("%d", &cod);

        switch (cod)
        {

        case 1:
            meniuGestionare();
            break;

        case 2:
            meniuRezervare();
            break;

        case 3:
            printf("Program inchis.\n");
            break;

        default:
            printf("Optiune invalida!\n");
            system("pause");
        }
    }

    return 0;
}

void meniuGestionare()
{

    int subcod = 0;

    while (subcod != 4)
    {

        system("cls");

        printf("************* SUBMENIU GESTIONARE ATV *************\n");
        printf("1. Adaugare ATV\n");
        printf("2. Afisare ATV\n");
        printf("3. Cautare ATV dupa putere\n");
        printf("4. Inapoi\n");
        printf("Optiune: ");
        scanf("%d", &subcod);

        switch (subcod)
        {

        case 1:
            adaugaATV();
            break;

        case 2:
            afiseazaATV();
            break;

        case 3:
            cautaATV();
            break;
        }
    }

    system("cls");
}

void meniuRezervare()
{

    int subcod = 0;

    while (subcod != 3)
    {

        system("cls");

        printf("************* SUBMENIU REZERVARE ATV *************\n");
        printf("1. Imprumut ATV\n");
        printf("2. Returnare ATV\n");
        printf("3. Inapoi\n");
        printf("Optiune: ");
        scanf("%d", &subcod);

        switch (subcod)
        {

        case 1:
            imprumutaATV();
            break;

        case 2:
            returneazaATV();
            break;
        }
    }

    system("cls");
}

void adaugaATV()
{

    printf("ID ATV: ");
    scanf("%d", &atv[n].id);

    printf("Putere motor: ");
    scanf("%d", &atv[n].putere);

    atv[n].disponibil = 1;

    n++;

    printf("ATV adaugat!\n");
    system("pause");
}

void afiseazaATV()
{

    if (n == 0)
    {
        printf("Nu exista ATV-uri.\n");
    }

    for (int i = 0; i < n; i++)
    {

        printf("ID: %d | Putere: %d | ", atv[i].id, atv[i].putere);

        if (atv[i].disponibil == 1)
            printf("Disponibil\n");
        else
            printf("Imprumutat\n");
    }

    system("pause");
}

void cautaATV()
{

    int p;
    int gasit = 0;

    printf("Introdu puterea cautata: ");
    scanf("%d", &p);

    for (int i = 0; i < n; i++)
    {

        if (atv[i].putere == p && atv[i].disponibil == 1)
        {

            printf("ATV gasit: ID %d Putere %d\n", atv[i].id, atv[i].putere);
            gasit = 1;
        }
    }

    if (gasit == 0)
        printf("Nu exista ATV disponibil cu aceasta putere.\n");

    system("pause");
}

void imprumutaATV()
{

    int id, ore;

    printf("ID ATV: ");
    scanf("%d", &id);

    printf("Numar ore (max 10): ");
    scanf("%d", &ore);

    if (ore > 10)
    {
        printf("Nu se pot imprumuta mai mult de 10 ore!\n");
        system("pause");
        return;
    }

    for (int i = 0; i < n; i++)
    {

        if (atv[i].id == id && atv[i].disponibil == 1)
        {

            atv[i].disponibil = 0;
            printf("ATV imprumutat!\n");
        }
    }

    system("pause");
}

void returneazaATV()
{

    int id;

    printf("ID ATV returnat: ");
    scanf("%d", &id);

    for (int i = 0; i < n; i++)
    {

        if (atv[i].id == id)
        {

            atv[i].disponibil = 1;
            printf("ATV returnat!\n");
        }
    }

    system("pause");
}