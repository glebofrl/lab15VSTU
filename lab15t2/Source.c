#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7

int fill_array(int array[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            array[i][j] = rand() % 21 - 10;
        }
    }
    return 0;
}
void print_array(int array[N][N]) {
    printf("   ");
    for (int j = 0; j < N; j++)
        printf("%5d", j);
    printf("\n\n");

    for (int i = 0; i < N; i++) {
        printf("%2d ", i);
        for (int j = 0; j < N; j++) {
            printf("%5d", array[i][j]);
        }
        printf("\n");
    }
    puts("\n\n\n");
}
int trans_array(int array[N][N], int arrayT[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            arrayT[j][i] = array[i][j];
        }
    }
    array = arrayT;
    return 0;
}
void sum_array(int array[N][N]) {
    int count = 0;
    for (int j = 0; j < N; j++) {
        if (array[0][j] != 0)
            count++;
    }
    printf("количество ненулевых элементов первой строки массива = %d\n", count);
}

void pairs_array(int array[N][N]) {
    int pairs = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N - 1; j++) {
            if (array[i][j] == array[i][j + 1])
                pairs++;
        }
    }
    printf("Количество пар соседних одинаковых элементов = %d\n", pairs);
}
void max_array(int array[N][N]) {
    int max = array[0][0];
    int max_i = 0, max_j = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (array[i][j] > max || (array[i][j] == max && i > max_i)) {
                max = array[i][j];
                max_i = i;
                max_j = j;
            }
        }
    }

    printf("Максимальный элемент = %d, координаты: [%d][%d]\n", max, max_i, max_j);
}
int main(void) {
    setlocale(LC_ALL, "RUS");

    int array[N][N];
    int arrayT[N][N];
    
    srand(time(NULL));
    fill_array(array);
    print_array(array);

    trans_array(array, arrayT);
    print_array(arrayT);

    sum_array(arrayT);

    pairs_array(arrayT);

    max_array(arrayT);


    system("pause");
}