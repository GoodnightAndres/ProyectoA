#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int num = rand() % 3;

    if(num == 0)
        printf("  /\\_/\\\n ( o.o )\n  > ^ <\n"); // gato
    else if(num == 1)
        printf("  |\\_/|  \n  |q p|   /}\n  ( 0 )\"\"\"\\\n"); // perro
    else
        printf("   ^_^ \n  /| |\\ \n   | |\n"); // carita feliz

    return 0;
}
