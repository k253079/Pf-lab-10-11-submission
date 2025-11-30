#include <stdio.h>
#include <string.h>

struct Player {
   char name[30];
    int age;
 char position[20];
};

struct Team {
   char teamName[30];
    char sport[20];
   struct Player p[50];
    int count;
};

void addPlayer(struct Team *t){
    printf("Player name: ");
   scanf(" %[^\n]", t->p[t->count].name);

     printf("Age: ");
   scanf("%d",&t->p[t->count].age);

  printf("Position: ");
 scanf(" %[^\n]", t->p[t->count].position);

 t->count++;
}

void searchPosition(struct Team *t){
   char pos[20];
  printf("Enter position: ");
 scanf(" %[^\n]", pos);

  for(int i=0;i<t->count;i++)
     if(strcmp(t->p[i].position,pos)==0)
       printf("%s | %d | %s\n",t->p[i].name,t->p[i].age,t->p[i].position);
}

void showTeam(struct Team *t){
   printf("\nTeam: %s\nSport: %s\n", t->teamName, t->sport);

  for(int i=0;i<t->count;i++)
    printf("%s | %d | %s\n",t->p[i].name,t->p[i].age,t->p[i].position);
}

int main(){
  struct Team T;
   T.count=0;

   printf("Team name: ");
 scanf(" %[^\n]", T.teamName);

   printf("Sport: ");
 scanf(" %[^\n]", T.sport);

   int c;

   while(1){
     printf("\n1.Add player\n 2.Search by position\n   3.Show team\n 4.Exit\nChoice: ");
     scanf("%d",&c);

     if(c==1) addPlayer(&T);
     else if(c==2) searchPosition(&T);
     else if(c==3) showTeam(&T);
     else if(c==4) break;
     else printf("Invalid.\n");
   }

 return 0;
}

