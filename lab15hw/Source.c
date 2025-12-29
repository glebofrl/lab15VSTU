#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define VAN 18
#define PLACE 36

int fill_array(int array[VAN][PLACE]) {
    for (int i = 0; i < VAN; i++) {
        for (int j = 0; j < PLACE; j++) {
            array[i][j] = rand() % 2;
        }
    }
    return 0;
}
void print_array(int array[VAN][PLACE]) {
    printf("   ");
    for (int j = 0; j < PLACE; j++)
        printf("%5d", j+1);
    printf("\n\n");

    for (int i = 0; i < VAN; i++) {
        printf("%2d ", i+1);
        for (int j = 0; j < PLACE; j++) {
            printf("%5d", array[i][j]);
        }
        printf("\n");
    }
    puts("\n\n\n");
}
int free_place(int array[VAN][PLACE], int van) {
    int free = 0;
    for (int j = 0; j < PLACE; j++)
        if (array[van][j] == 0) free++;
    return free;
}

int main(void) {
    setlocale(LC_ALL, "RUS");
    int van;
    srand(time(NULL));
    int train[VAN][PLACE];
    fill_array(train);
    print_array(train);
    printf("Введите вагон: ");
    scanf("%d", &van);
    while (van < 1 || van > VAN) {
        puts("Вагон не существует! Введите ещё раз:");
        scanf("%d", &van);
    }
    int free = free_place(train, van - 1);
    printf("В вагоне %d свободно %d мест\n", van, free);

    system("pause");
    return 0;
}