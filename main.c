//include all needed libs
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
//define colors
#define RED "\033[1;31m"
#define GRN "\033[0;32m"
#define YEL "\033[1;33m"
#define YELLOW "\033[0;33m"
#define BLU "\033[0;34m"
#define WHT "\033[0;36m"
#define reset "\033[0m"
//set limits
#define Max_animal 200
#define Max 50
//totao animals in the zoo and id setup
int Total_animaux = 20;
int ProchaineId = 21;
//struct contains all animal infos
typedef struct {
    int Id;
    char Nom[Max];
    char Espece[Max];
    int Age;
    char Habitat[Max];
    int Poids;
    char Categorie[Max];
    char Date_Inscription[50];
    char critique[Max];
} Animal;
//here where our animals be stored
    Animal Animaux[Max_animal] = {
        {1, "Pino", "Callopsette", 1, "Voliere", 0, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {2, "Leo", "Lion", 5, "Enclos 2", 190, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {3, "Mia", "Elephant", 10, "Savane", 5000, "Herbivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {4, "Zara", "Zebre", 4, "Prairie", 300, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {5, "Max", "Tigre", 6, "Enclos 5", 220, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {6, "Lily", "Girafe", 3, "Savane", 800, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {7, "Rocky", "Ours", 7, "Forêt", 400, "Omnivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {8, "Coco", "Perroquet", 2, "Voliere", 1, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {9, "Dino", "Dinosaure", 50, "Exposition", 10000, "Carnivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {10, "Bella", "Kangourou", 5, "Prairie", 85, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {11, "Simba", "Lion", 3, "Enclos 2", 180, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {12, "Nala", "Léopard", 4, "Enclos 5", 70, "Carnivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {13, "Toto", "Singe", 2, "Voliere", 12, "Omnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {14, "Rex", "Chien", 7, "Enclos 1", 30, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {15, "Mimi", "Chat", 3, "Enclos 1", 5, "Carnivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {16, "Benny", "Lapin", 1, "Prairie", 2, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {17, "Sasha", "Serpent", 4, "Vivarium", 15, "Carnivore", "Wed Oct 01 14:52:46 2025", "Non"},
        {18, "Oscar", "Hibou", 2, "Voliere", 3, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {19, "Lola", "Grenouille", 1, "Vivarium", 0, "Carnivore", "Wed Oct 01 14:52:46 2025", "Oui"},
        {20, "Tommy", "Tortue", 15, "Etang", 20, "Herbivore", "Wed Oct 01 14:52:46 2025", "Oui"}
    };
//alphadt check
int alpha(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (!(isalpha(str[i]))) {
            return 1;
    }
    }
    return 0;}
//sais limitation
int saislimit(char msg[], int min, int max) {
    int n;
    char c;
    while (1) {
        printf("%s", msg);
        if (scanf("%d%c",&n,&c) != 2) {
            printf(RED "Entree invalide! Veuillez entrer un nombre.\n" reset);
            while (getchar() != '\n');
        } else if (n < min || n > max) {
            printf(RED "Nombre hors limites! (%d - %d)\n" reset, min, max);
        } else {
            return n;
        }
    }
}
//to add one animal
void Ajout() {
    int choix, Choix_categorie;
    int flag = 0;
    char ESP[Max];
    //setup time
    time_t Inscription;
    time(&Inscription);
    //the name:
    do {
        printf("Entrer le nom de l'animal : ");
        scanf(" %[^\n]", Animaux[Total_animaux].Nom);
        if (strlen(Animaux[Total_animaux].Nom) < 3 || alpha(Animaux[Total_animaux].Nom)) {
            printf(RED "Nom invalide! (min 3 lettres pas de caracteres special)\n" reset);
        }
    } while (strlen(Animaux[Total_animaux].Nom) < 3 || alpha(Animaux[Total_animaux].Nom));
    //the animal is what :
    do {
        printf("Entrer l'espece de l'animal : ");
        scanf(" %[^\n]", Animaux[Total_animaux].Espece);
        if (strlen(Animaux[Total_animaux].Espece) < 3 || alpha(Animaux[Total_animaux].Espece)) {
            printf(RED "Espece invalide! (min 3 lettres, pas de chiffres ni caractères spéciaux)\n" reset);
        }
    } while (strlen(Animaux[Total_animaux].Espece) < 3 ||alpha(Animaux[Total_animaux].Espece));
    //age:
    Animaux[Total_animaux].Age = saislimit("Entrer l'age de l'animal : ", 1, 100);
    //habitat :
    do {
        flag = 0;
        printf("1 desert | 2 savane | 3 jungle | 4 mer | 5 prairie | 6 autre\n");
        choix = saislimit("Entrer l'habitat de l'animal : ", 1, 6);
        switch(choix) {
            case 1: strcpy(Animaux[Total_animaux].Habitat, "desert"); flag = 1; break;
            case 2: strcpy(Animaux[Total_animaux].Habitat, "savane"); flag = 1; break;
            case 3: strcpy(Animaux[Total_animaux].Habitat, "jungle"); flag = 1; break;
            case 4: strcpy(Animaux[Total_animaux].Habitat, "mer"); flag = 1; break;
            case 5: strcpy(Animaux[Total_animaux].Habitat, "prairie"); flag = 1; break;
            case 6: printf("entre votre espece:");
                    scanf(" %[^\n]",ESP);
                    strcpy(Animaux[Total_animaux].Habitat, ESP);
                    flag = 1; break;}
    } while(flag == 0);
    //whieght:
    Animaux[Total_animaux].Poids = saislimit("Entrer le poids de l'animal (kg) : ", 1, 6000);
    //what the animal eats:
    do {
        flag = 0;
        printf("1 carnivore | 2 herbivore | 3 omnivore\n");
        Choix_categorie = saislimit("Entrer la categorie de l'animal : ", 1, 3);
        switch(Choix_categorie) {
            case 1: {strcpy(Animaux[Total_animaux].Categorie, "carnivore"); flag = 1; break;}
            case 2: {strcpy(Animaux[Total_animaux].Categorie, "herbivore"); flag = 1; break;}
            case 3: {strcpy(Animaux[Total_animaux].Categorie, "omnivore"); flag = 1; break;}
        }
    } while(flag == 0);
    // automatic generated id and unique for the animal:
    Animaux[Total_animaux].Id = ProchaineId++;
    //when the animal came to us:
    strcpy(Animaux[Total_animaux].Date_Inscription, ctime(&Inscription));
    Animaux[Total_animaux].Date_Inscription[strcspn(Animaux[Total_animaux].Date_Inscription, "\n")] = '\0';
    //age status of animal:
    do{
    char critique [3];
    flag = 0;
    printf("l'animal est en age critique?\n");
    printf("1 pour oui || 2 pour non :");
    scanf("%d",&choix);
    switch(choix){
        case 1 : {strcpy(Animaux[Total_animaux].critique,"oui");flag=1;break;}
        case 2 : {strcpy(Animaux[Total_animaux].critique,"non");flag=1;break;}
        default : {printf("choix invalide!!\n");}

    }
    }while(flag==0);
    //msg for user:
    printf(GRN "\nAnimal ajouté avec succes avec l'ID = %d\n" reset, Animaux[Total_animaux].Id);
    Total_animaux++;
}
//the main function of <ajout>:
void Ajouter() {
    int choix = saislimit("1 pour Ajoute simple | 2 pour Ajoute multiple : ", 1, 2);
    if (choix == 1) {
        Ajout();
    } else {
        int animnu = saislimit("Combien d'animaux voulez-vous ajouter ? ", 1, Max_animal - Total_animaux);
        for(int i = 0; i < animnu; i++) {
            printf("\n      Ajoute de l'animal %d/%d  \n", i+1, animnu);
            Ajout();
        }
    }
}
//showing all animals in the zoo :
void affichertous() {
    if(Total_animaux == 0) {
        printf(RED "\nAucun animal enregistré.\n" reset);
        return;
    }
    printf("\n+-----------------------------------------------------------------------------------------------------------------+\n");
    printf("| ID  | Nom             | Espece      | Age | Habitat     |  Poids  |  Categorie   |  Date d'inscription   |   Critique?     |\n");

    for(int i = 0; i < Total_animaux; i++) {
        printf("| %-3d | %-15s | %-10s | %-3d | %-10s | %-6d | %-11s | %-20s | %-12s |\n",
            Animaux[i].Id, Animaux[i].Nom, Animaux[i].Espece, Animaux[i].Age,
            Animaux[i].Habitat, Animaux[i].Poids, Animaux[i].Categorie,
            Animaux[i].Date_Inscription, Animaux[i].critique);
            printf("+-----------------------------------------------------------------------------------------------------------------+\n");
    }
}
 //only with specific habiat animals will appear
 void habitat_affich (){
     char Rhabitat[Max];
     printf("entre l'habitat de l'animal :");
     scanf(" %[^\n]",Rhabitat);
    printf("\n+-----------------------------------------------------------------------------------------------------------------+\n");
    printf("| ID  | Nom             | Espece      | Age | Habitat     |  Poids  |  Categorie   |  Date d'inscription   |   Critique?     |\n");
    for(int i =0 ; i<Total_animaux;i++){
        if(strcmpi(Animaux[i].Habitat,Rhabitat)==0){
            printf("| %-3d | %-15s | %-10s | %-3d | %-10s | %-6d | %-11s | %-20s | %-12s |\n",
            Animaux[i].Id, Animaux[i].Nom, Animaux[i].Espece, Animaux[i].Age,
            Animaux[i].Habitat, Animaux[i].Poids, Animaux[i].Categorie,
            Animaux[i].Date_Inscription, Animaux[i].critique);
        }
    }
 }
//sort animals by name:
void trierParNom(){
    Animal temp;
    for (int i = 0; i < Total_animaux-1; i++) {
        for (int j = i+1; j < Total_animaux; j++) {
            if (strcmp(Animaux[i].Nom,Animaux[j].Nom) > 0){
                temp = Animaux[i];
                Animaux[i] = Animaux[j];
                Animaux[j] = temp;
            }
        }
    }
    affichertous();
 }
//sort animal fron youngest to oldest
void trierParAge() {
    Animal temp;
    for (int i = 0; i < Total_animaux-1; i++) {
        for (int j = i+1; j < Total_animaux; j++) {
            if (Animaux[i].Age > Animaux[j].Age)
            {
               temp = Animaux[i];
                Animaux[i] = Animaux[j];
                Animaux[j] = temp;
            }
        }
    }
    affichertous();
}

void afficher (){
    int choix ,flag=0;
    do{
    printf("1 pour afficher tous les animaux |2 pour trie par age|3 pour trie par nom |4 pour afficher par habitat");
    printf("entre votra choix :");
    scanf("%d",&choix);
    switch(choix){
        case 1 :{affichertous();flag=1;break;};
        case 2 :{trierParAge();flag=1;break;};
        case 3 :{trierParNom();flag=1;break;};
        case 4 :{habitat_affich();flag=1;break;};
        default:{printf("entre un valide choix!!");};
    }
    }while(flag==0);
}
//search by name of the animal:
void NomRecherch() {
    char Rnom[Max];
    printf("Entrez le nom de l'animal pour afficher : ");
    scanf(" %[^\n]", Rnom);

    int found = 0;
    printf("\n+-----------------------------------------------------------------------------------------------------------------+\n");
    printf("| ID  | Nom             | Espece      | Age | Habitat     |  Poids  |  Categorie   |  Date d'inscription   |    Critique?     |\n");
    for(int i = 0; i < Total_animaux; i++) {
        if(strcasecmp(Animaux[i].Nom, Rnom) == 0) {
            printf("| %-3d | %-15s | %-10s | %-3d | %-10s | %-6d | %-11s | %-20s | %-12s |\n",
                Animaux[i].Id, Animaux[i].Nom, Animaux[i].Espece, Animaux[i].Age,
                Animaux[i].Habitat, Animaux[i].Poids, Animaux[i].Categorie,
                Animaux[i].Date_Inscription, Animaux[i].critique);
            found = 1;
        }
    }
    if(found==0) printf("Aucun animal trouve avec le nom: %s.\n",Rnom);
}
//serrch by id:
void IdRecherch() {
    int Rid;
    printf("Entrez l'ID de l'animal : ");
    scanf("%d", &Rid);
    int found = 0;
    printf("\n+-----------------------------------------------------------------------------------------------------------------+\n");
    printf("| ID  | Nom             | Espece      | Age | Habitat     |  Poids  |  Categorie   |  Date d'inscription   |    Critique?  |\n");
    for(int i = 0; i < Total_animaux; i++) {
        if(Animaux[i].Id == Rid) {
            printf("| %-3d | %-15s | %-10s | %-3d | %-10s | %-6d | %-11s | %-20s | %-12s |\n",
                Animaux[i].Id, Animaux[i].Nom, Animaux[i].Espece, Animaux[i].Age,
                Animaux[i].Habitat, Animaux[i].Poids, Animaux[i].Categorie,
                Animaux[i].Date_Inscription, Animaux[i].critique);
            found = 1;
            break;
        }
    }
    if(found==0) printf("Aucun animal trouvé avec cet ID.\n");
}
//search by espece :
void EspeceRecherch (){
    int choix ,flag =0;
    char Respece[Max];
    char ESP[Max];
    do{
    printf("entre l'espce :\n");
    printf("1 desert | 2 savane | 3 jungle | 4 mer | 5 prairie | 6 autre\n");
    printf("entre votre choix :");
    scanf("%d",&choix);
    switch(choix){
        case 1 : {strcpy(Respece,"desert"); flag =1 ; break;}
        case 2 : {strcpy(Respece,"savan") ;flag =1; break;}
        case 3 : {strcpy(Respece,"jungle") ;flag =1; break;}
        case 4 : {strcpy(Respece,"mer") ;flag =1; break;}
        case 5 : {strcpy(Respece,"prairie");flag =1 ; break;}
        case 6 : {printf("entre votre espece:");
                  scanf(" %[^\n]",ESP);
                  flag = 1;
                  break;}
    }
    }while(flag==0);
    int found = 0;
    printf("\n+-----------------------------------------------------------------------------------------------------------------+\n");
    printf("| ID  | Nom             | Espece      | Age | Habitat     |  Poids  |  Categorie   |  Date d'inscription   |   Statut     |\n");
    for(int i = 0; i < Total_animaux; i++) {
        if(strcmp(Animaux[i].Espece,ESP)==0) {
            printf("| %-3d | %-15s | %-10s | %-3d | %-10s | %-6d | %-11s | %-20s | %-12s |\n",
                Animaux[i].Id, Animaux[i].Nom, Animaux[i].Espece, Animaux[i].Age,
                Animaux[i].Habitat, Animaux[i].Poids, Animaux[i].Categorie,
                Animaux[i].Date_Inscription, Animaux[i].critique);
            found = 1;
            break;
        }
    }
    if(found==0) {printf("aucun animal trouve avec cet ID.\n");}
    }
//the main function of search:
void rechercher() {
    int choix, flag = 0;
    do {
        printf("1 - Recherche pour rechercher par nom | 2 pour Recherche par ID |3 pour Rechercher Espece \n");
        choix = saislimit("Votre choix : ", 1, 3);
        switch(choix) {
            case 1: {NomRecherch(); flag = 1; break;}
            case 2: {IdRecherch(); flag = 1; break;}
            case 3: {EspeceRecherch(); flag=1;break;}
            default: printf("Choix invalide!\n");
        }
    } while(flag == 0);
}
//age modification:
void Age_modif (){
    int flag = 0;
    char Animal_Nom[Max];
    int Nage;
    printf("entre le nom de l'animal pour modifier :");
    scanf(" %[^\n]",Animal_Nom);
    for(int i =0;i<Total_animaux;i++){
            if(strcmpi(Animaux[i].Nom,Animal_Nom)==0){
                printf("entre le noveaux age :");
                scanf("%d",&Nage);
                Animaux[i].Age = Nage;
                flag=1;
            }
            }
            if(flag==1){
                printf("le change passer avec succes!!\n");
            }
            else{
                printf("no element pour modifier!!\n");
            }
}
//habitat modification:
void Habitat_modif (){
    int flag = 0;
    char Animal_Nom[Max];
    char Nhabitat[Max];
    printf("entre le nom de l'animal pour modifier :");
    scanf(" %[^\n]",Animal_Nom);
    for(int i =0;i<Total_animaux;i++){
            if(strcmpi(Animaux[i].Nom,Animal_Nom)==0){
                printf("entre le noveaux habitat :");
                scanf(" %[^\n]",Nhabitat);
                strcpy(Animaux[i].Habitat,Nhabitat);
                flag=1;
            }
            }
            if(flag==1){
                printf("le change passer avec succes!!\n");
            }
            else{
                printf("no element pour modifier!!\n");
            }
}
//the main function of modification:
void modifier (){
    int choix;
    printf("1 pour changer l'age| 2 pour changer l'habitat.\n");
    printf("entre votre action :");
    scanf("%d",&choix);
    switch(choix){
        case 1 :{Age_modif();break;}
        case 2 :{Habitat_modif();break;}
        default :{printf("entre un valide choix (1 ou 2)!!\n");
                  system("PAUSE");
                  }
    }
}
//delet an animal from the menu
void supprimer (){
    int choix ;
    int Sid,flag=0;
    printf("entre l'id de l'animal pour supprimer :");
    scanf("%d",&Sid);
    for(int i =0 ; i<Total_animaux;i++){
        if(Animaux[i].Id == Sid){
                printf("vous etes sure pour suppression?\n");
                printf("1 pour oui | 2 pour non\n");
                printf("entre votre choix: ");
                scanf("%d",&choix);
                switch (choix){
                    case 1 : for(int j = i ; j<Total_animaux;j++){
                             Animaux[j] = Animaux[j+1];}
                             Total_animaux--;
                             flag = 1;
                             break;
                    case 2 : {printf("supprission annulle\n");
                              break;}
                    default:{printf("entre valide choix!!");
                             system("PAUSE");};
                    }
        }
    }
    if(flag==1){printf("La supprission passe avec succes!!\n");}
    else {printf("La supprission passe avec erreur!!\n");}
}
//statistic 1
//find the oldest animal
void senior (){
    int max =0 ;
    char n_max[Max];
    for(int i = 0; i<Total_animaux ; i++){
        if(Animaux[i].Age>max){
            max = Animaux[i].Age;
            strcpy(n_max,Animaux[i].Nom);
            }
    }
    printf("le max age est: %d \n",max);
    printf("le senior c'est %s : \n",n_max);
}
//find the youngest animal
void junior (){
    int min =100 ;
    char n_max[Max];
    for(int i = 0; i<Total_animaux ; i++){
        if(Animaux[i].Age<min){
            min = Animaux[i].Age;
            strcpy(n_max,Animaux[i].Nom);
            }
    }
    printf("le min age est: %d \n",min);
    printf("le senior c'est %s : \n",n_max);
}
//the main function of finding ages :
void age_compare (){
    int choix;
    printf("1 pour afficher le senior | 2 pour afficher le junior\n");
    printf("entre votre :");
    scanf("%d",&choix);
    switch(choix){
        case 1 : {senior(); break;}
        case 2 : {junior(); break;}
        default :{printf("entre un valide choix!!");
                  system("PAUSE");
        }
    }
}
//statistic 1
void totalanimaux(){
    printf("le nombre toatl dans le ZOO est %d animal\n",Total_animaux);
}
//statistic 2
void age_moyen() {
    double moyenne = 0;
    int total_age=0;
    for(int i = 0 ;i<Total_animaux;i++){
        total_age = Animaux[i].Age + total_age;
    }
    moyenne = (float)total_age/Total_animaux;
    printf("le moyenne d'ages des animaux = %.2lf ans\n",moyenne);
}
//statistic 3
void Pespece() {
    if (Total_animaux == 0) {
        printf("Aucun animal enregistré.\n");
        return;
    }
    int Mcmt = 0;
    char mostFrequent[Max];
    for (int i = 0; i < Total_animaux; i++) {
        int count = 0;
        for (int j = 0; j < Total_animaux; j++) {
            if (strcmp(Animaux[i].Espece, Animaux[j].Espece) == 0) {
                Mcmt++;
            }
        }
        if (count > Mcmt) {
            Mcmt = count;
            strcpy(mostFrequent, Animaux[i].Espece);
        }
    }

    printf("L'espece la plus frequente est: %s (apparait %d fois)\n", mostFrequent, Mcmt);
}
//the main function of statistics
void statistics (){
    int choix;
    printf("satatis de ZOO:\n");
    printf("1 pour total animaux |2 pour age moyen |3 pour voir le senior et le junior de zoo |4 l'espece plus represonte.\n");
    printf("entre votre choix :");
    scanf("%d",&choix);
    switch(choix){
        case 1 : {totalanimaux();break;}
        case 2 : {age_moyen();break;}
        case 3 : {age_compare();break;}
        case 4 : {Pespece();break;}
        default:{printf("entre un valide choix"); break;}
    }
}
int main() {
    int n = 1;
    do {
        printf("1 - Ajouter animaux\n");
        printf("2 - Afficher tous les animaux\n");
        printf("3 - Rechercher animaux\n");
        printf("4 - Modifier animaux\n");
        printf("5 - Supprimer animaux\n");
        printf("6 - Statistiques\n");
        printf("0 - Quitter le programme\n");
        n = saislimit("\nEntrer votre choix: ", 0, 6);
        switch(n) {
            case 1: Ajouter(); break;
            case 2: afficher(); break;
            case 3: rechercher(); break;
            case 4: modifier(); break;
            case 5: supprimer(); break;
            case 6: statistics(); break;
            case 0: printf("Au revoir!\n"); break;
        }
    }while(n != 0);
    return 0;
}
