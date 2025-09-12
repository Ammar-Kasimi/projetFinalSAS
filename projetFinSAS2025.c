#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
int count = 0;
int count2 = 0;
int choice;
int dis = 0;
int maint = 0;
int air = 0;

typedef struct
{
    int jour;
    int month;
    int year;
} DATE;

typedef struct
{
    int id;
    char model[60];
    int capacite;
    char status[60];
    DATE date;
} avion;

typedef struct
{
    char name[50];
    avion plane[50];
    int nba;
} airport;
airport port;


avion addAvion(int a)
{
    char name[50];
    char statut;
    int Schoice;
    printf("please enter the plane's model\n");
    scanf(" %[^\n]", name);
    // strupr(name[0]);
    port.plane[a].id = count + 1;
    strcpy(port.plane[a].model, name);
    printf("please enter the plane's capacity\n");
    scanf("%d", &port.plane[a].capacite);
addStart:
    printf("please enter the plane's status,press:\n");
    printf("1.if the plane is Disponible\n");
    printf("2.if the plane is in maintenance\n");
    printf("3.if the plane is in air\n");
    scanf("%d", &Schoice);
    switch (Schoice)
    {
    case 1:
        strcpy(port.plane[a].status, "Disponible");
        break;
    case 2:
        strcpy(port.plane[a].status, "en maitenance");
        break;
    case 3:
        strcpy(port.plane[a].status, "in air");
        break;
    default:
        printf("the number you entered is invalid please try again\n");
        goto addStart;
        break;
    }
    printf("please enter the date of entrance of this plane\n");
datestart:
    printf("enter the day\n");
    scanf("%d", &port.plane[a].date.jour);
    printf("enter the month\n");
    scanf("%d", &port.plane[a].date.month);
    printf("enter the year\n");
    scanf("%d", &port.plane[a].date.year);
    if (port.plane[a].date.jour <= 0 || port.plane[a].date.jour > 31 || port.plane[a].date.month <= 0 || port.plane[a].date.month > 12 || port.plane[a].date.year < 1900 || port.plane[a].date.year > 2025)
    {
        printf("the date you entered is invalid,please try again\n");
        goto datestart;
    }

    return port.plane[a];
}



void listAvion()
{
    for (int i = 0; i < count; i++)
    {
        printf("%s | id:%d | capaciaty:%d | status:%s\n", port.plane[i].model, port.plane[i].id, port.plane[i].capacite, port.plane[i].status);
        printf("Date d'entree:%d/%d/%d\n", port.plane[i].date.jour, port.plane[i].date.month, port.plane[i].date.year);
    }
}
float coefParc(airport k);

void clasStatus()
{
    {
        for (int i = 0; i < count; i++)
        {
            if (strcmp(port.plane[i].status, "Disponible") == 0)
            {
                dis++;
            }
            if (strcmp(port.plane[i].status, "en maitenance") == 0)
            {
                maint++;
            }
            if (strcmp(port.plane[i].status, "in air") == 0)
            {
                air++;
            }
            
        }
        printf("il ya %d avions disponibles ,%d en maintenace,%d en vol\n", dis, maint, air);
            air = 0;
            maint = 0;
            dis = 0;
    }
}
int captotal(airport d);

int main()
{

    // int choice1;
    printf("welcome to the programme please choose wich menu do you wanna access\n");
mainStart:
    printf("1.gestion d'airoport\n");
    printf("2.statistiaues\n");
    printf("3.exit the app\n");
menu:
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        // int choice2;

    menuStart:
        int back = 0;
        printf("choose from the options below\n");
        printf("1.ajouter une avion\n");
        printf("2.modifier le data d'une avion\n");
        printf("3.supprimer une avion\n");
        printf("4.afficher la liste des avions\n");
        printf("5.rechercher un avion\n");
        printf("6.trier les avions\n");
        printf("7.set airport name\n");
        printf("8.afficher info de l'airoport\n");
        printf("9.go back to main menu\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            port.plane[count] = addAvion(count);
            count++;
            goto menuStart;
            break;

        case 2:
            int choice1;
            int choice2;
            // int choice4;
            listAvion();
            printf("enter the plane's id to modify its data\n");
        IDstart:
            scanf("%d", &choice2);
            if (0 >= choice2 || choice2 > count)
            {
                printf("there is no plane with that id please try again\n");
                goto IDstart;
            }
        modStart:
            printf("what do you wish to modify\n");
            printf("1.le model de l'avion\n ");
            printf("2.la capacite de l'avion\n");
            printf("3.le statut de l'avion\n");
            printf("4.la date d'entree \n");
            scanf("%d", &choice1);
            switch (choice1)
            {
            case 1:

                char Nmodel[60];

                printf("enter the plane's new model\n");
                scanf(" %[^\n]", Nmodel);
                strcpy(port.plane[choice2 - 1].model, Nmodel);
                goto menuStart;
                break;
            case 2:
                int Ncap;
                printf("enter the plane's new capacity\n");
                scanf("%d", &Ncap);
                port.plane[choice2 - 1].capacite = Ncap;
                break;

            case 3:
                //  int choice2;
            statStart:
                printf("enter the plane's current status\n");
                printf("1.if the plane is Disponible\n");
                printf("2.if the plane is in maintenance\n");
                printf("3.if the plane is in air\n");
                scanf(" %d", &choice1);
                switch (choice1)
                {
                case 1:
                    strcpy(port.plane[choice2 - 1].status, "Disponible");

                    break;
                case 2:
                    strcpy(port.plane[choice2 - 1].status, "en maitenance");

                    break;
                case 3:
                    strcpy(port.plane[choice2 - 1].status, "in air");

                    break;
                default:
                    printf("the number you entered is invalid please try again\n");
                    goto statStart;
                    break;
                }
                break;
            case 4:
                printf("please enter the date of entrance of this plane\n");
            datestart2:
                printf("enter the day\n");
                scanf("%d", &port.plane[choice2 - 1].date.jour);
                printf("enter the month\n");
                scanf("%d", &port.plane[choice2 - 1].date.month);
                printf("enter the year\n");
                scanf("%d", &port.plane[choice2 - 1].date.year);
                if (port.plane[choice2 - 1].date.jour <= 0 || port.plane[choice2 - 1].date.jour > 31 || port.plane[choice2 - 1].date.month <= 0 || port.plane[choice2 - 1].date.month > 12 || port.plane[choice2 - 1].date.year < 1900 || port.plane[choice2 - 1].date.year > 2025)
                {
                    printf("the date you entered is invalid,please try again\n");
                    goto datestart2;
                }
                break;
            default:
                printf("you didnt choose one of th options please try again\n");
                goto modStart;
                break;
            }
            break;
        case 3:

            int ID;
            listAvion();
            printf("enter the plane's id to delete it\n");
            scanf("%d", &ID);
            for (int i = ID - 1; i < count - 1; i++)
            {
                port.plane[i] = port.plane[i + 1];
            }
            count--;

            break;
        case 4:
            listAvion();

            break;
        case 5:
            // int choice6;
            printf("do you want to use id or model name?\n");
            printf("1.search by id\n");
            printf("2.search by model name\n");
            scanf("%d", &choice);
            switch (choice)
            {
            case 1:;
                printf("enter the plane's id\n");
                scanf("%d", &ID);
                printf("%s | id:%d | capaciaty:%d | status:%s\n", port.plane[ID - 1].model, port.plane[ID - 1].id, port.plane[ID - 1].capacite, port.plane[ID - 1].status);
                break;
            case 2:
                char Mname[59];
                printf("enter plane's model name\n");
            goal:
                scanf(" %[^\n]", Mname);
                for (int i = 0; i < count - 1; i++)
                {
                    if (strcmp(port.plane[i].model, Mname) == 0)
                    {
                        printf("%s | id:%d | capaciaty:%d | status:%s\n", port.plane[i].model, port.plane[i].id, port.plane[i].capacite, port.plane[i].status);
                        break;
                    }
                    printf("there is no plane with that model name please try again\n ");
                    goto goal;
                }

                break;
            default:

                break;
            }
            break;
        case 6:

            printf("how do you want to sort  the planes\n");
            printf("1.by capacity\n");
            printf("2.by alphabytical order\n");
            scanf("%d", &choice);
            avion temp;

            switch (choice)
            {
            case 1:

                for (int i = 1; i < count; i++)
                {
                    temp = port.plane[i];
                    int j = i - 1;
                    while ((0 <= j && port.plane[j].capacite >= temp.capacite))
                    {
                        port.plane[j + 1] = port.plane[j];
                        j--;
                    }
                    port.plane[j + 1] = temp;
                }
                for (int i = 0; i < count; i++)
                {
                    printf("%s | id:%d | capaciaty:%d | status:%s\n", port.plane[i].model, port.plane[i].id, port.plane[i].capacite, port.plane[i].status);
                }

                break;
            case 2:
                for (int i = 1; i < count; i++)
                {
                    temp = port.plane[i];
                    int j = i - 1;
                    while (0 <= j && port.plane[j].model[0] >= temp.model[0])
                    {
                        port.plane[j + 1] = port.plane[j];
                        j--;
                    }
                    port.plane[j + 1] = temp;
                }
                for (int i = 0; i < count; i++)
                {
                    printf("%s | id:%d | capaciaty:%d | status:%s\n", port.plane[i].model, port.plane[i].id, port.plane[i].capacite, port.plane[i].status);
                }

                break;
            default:
                break;
            }

            break;
        case 7:
            char airname[50];
            printf("please enter the airport's name\n");
            scanf(" %[^\n]", airname);
            strcpy(port.name, airname);
            printf("the airport name has been rigistered\n");
            break;
        case 8:
            printf("=========%s=========\n", port.name);
            port.nba = count;
            printf("total available planes:%d\n", port.nba);
            printf("here is the list of available planes\n");
            listAvion();
            break;
        case 9:
            goto mainStart;
        default:

            break;
        }
        printf("if you wish to go back to the menu press 1\n");
        scanf(" %d", &back);
        if (back == 1)
        {
            goto menuStart;
        }
        break;
    case 2:
    statstart:
        printf("choose one of the options\n");
        printf("1.afficher nombre total d'avions\n");
        printf("2.afficher coefficient d'occupation d'aeroport \n");
        printf("3.afficher les status total des avions\n");
        printf("4.afficher la capacite total des avions\n");
        printf("5.go back to main menu\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            port.nba = count;
            printf("there are %d planes in total\n", port.nba);
            printf("if you wish to go back to menu press 1\n");
            scanf("%d", &choice);
            if (choice == 1)
            {
                goto statstart;
            }
            break;
        case 2:
            float result = coefParc(port);
            printf("le coefficient d'occupation est :%.2f\n", result);
            printf("if you wish to go back to menu press 1\n");
            scanf("%d", &choice);
            if (choice == 1)
            {
                goto statstart;
            }
            break;
        case 3:
            clasStatus();
             printf("if you wish to go back to menu press 1\n");
            scanf("%d", &choice);
            if (choice == 1)
            {
                goto statstart;
            }
            break;
        case 4:
            int sumT;
            sumT=captotal(port);
            printf("la capacite total de la flotte est :%d\n",sumT);
            printf("if you wish to go back to menu press 1\n");
            scanf("%d", &choice);
            if (choice == 1)
            {
                goto statstart;
            }
            break;
        case 5:
            goto mainStart;
            break;
        default:
            printf("the character you pressed is invalide,please try again\n");
            goto statstart;
            break;
        }
        break;

    case 3:
        goto end;
        break;
    default:
        printf("the character you pressed is invalide,please try again\n");
        goto mainStart;
        break;
    }

    printf("if you wish to go back to menu press 1");
    scanf("%d", &choice);
    if (choice == 1)
    {
        goto menuStart;
    }
end:
}
int captotal(airport d)
{
    int sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum += d.plane[i].capacite;
    }
    return sum;
}
float coefParc(airport k)
{
    int count3 = 0;
    for (int i = 0; i < count; i++)
    {
        if (strcmp(k.plane[i].status, "Disponible")==0)
        {
            count3++;
        }
    }
    return (count3 / count) * 100;
}