#include <stdio.h>

int veria() {
    char name[10];
    printf("What is your name? \n");
    scanf("%s", name);
    printf("Hello %s", name);
    return 5;
}

// Main Script
int main() {
    printf("Hello world (: \n");
    veria();
    return 2;
}