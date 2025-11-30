#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[20];
    char director[30];
    int year;
    float rating;
};

void addMovie(struct Movie movies[], int *count) {
    printf("Title: ");
    scanf(" %[^\n]", movies[*count].title);
    printf("Genre: ");
    scanf(" %[^\n]", movies[*count].genre);
    printf("Director: ");
    scanf(" %[^\n]", movies[*count].director);
    printf("Year: ");
    scanf("%d", &movies[*count].year);
    printf("Rating: ");
    scanf("%f", &movies[*count].rating);
    (*count)++;
}

void searchByGenre(struct Movie movies[], int count) {
    char g[20];
    printf("Enter genre: ");
    scanf(" %[^\n]", g);
    for(int i=0;i<count;i++){
        if(strcmp(movies[i].genre, g)==0){
            printf("%s | %s | %s | %d | %.1f\n",movies[i].title,movies[i].genre,movies[i].director,movies[i].year,movies[i].rating);
        }
    }
}

void displayAll(struct Movie movies[], int count) {
    for(int i=0;i<count;i++){
        printf("%s | %s | %s | %d | %.1f\n",movies[i].title,movies[i].genre,movies[i].director,movies[i].year,movies[i].rating);
    }
}

int main() {
    struct Movie movies[100];
    int count = 0;
    int n;
    while(1){
        printf("1.Add movie\n2.Search by genre\n3.Display all\n4.Exit\nChoice: ");
        scanf("%d",&n);
        if(n==1) addMovie(movies,&count);
        else if(n==2) searchByGenre(movies,count);
        else if(n==3) displayAll(movies,count);
        else if(n==4) break;
        else printf("Invalid.\n");
    }
    return 0;
}

