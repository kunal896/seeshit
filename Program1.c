#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct day {
    char *dayName;
    int date;
    char *event;
};

struct day* create(){
    struct day* week  = (struct day*) malloc(7 * sizeof(struct day));
    if(week == NULL){
        printf("Memory allocation failed");
        exit(1);
    }
    return week;
}

void write(struct day* week){
    char buffer[100];
    for (int i = 0; i < 7; i++)
    {
        week[i].dayName = malloc(10 * sizeof(char));
        week[i].event = malloc(30 * sizeof(char));
        printf("Enter day name: ");
        scanf(" %[^\n]",buffer);
        strcpy(week[i].dayName,buffer);
        printf("\nEnter date: ");
        scanf("%d",&week[i].date);
        printf("\nEnter the event: ");
        scanf(" %[^\n]",buffer);
        strcpy(week[i].event,buffer);
    }
    
}

void display(struct day* week){
    printf("\n\n Data entered");
    for (int i = 0; i < 7; i++)
    {
        printf("\n %s",week[i].dayName);
        printf("\n %d",&week[i].date);
        printf("\n %s",week[i].event);
    }
}

void clean(struct day* week){
    for(int i = 0; i < 7; i++){
        free(week[i].dayName);
        free(week[i].event);
    }
    free(week);   
}

int main(){
    printf("hi");
    struct day *calen;
    calen = create();
    write(calen);
    display(calen);
    clean(calen);
    return 0;
}
