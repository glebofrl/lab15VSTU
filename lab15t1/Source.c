#include <locale.h>
#include <stdio.h>

int main(void) {
    setlocale(LC_ALL, "RUS");
    int n, m;
    printf("Введите количество строк: ");
    scanf("%d", &n);

    printf("Введите количество столбцов: ");
    scanf("%d", &m);

    int array[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            array[i][j] = i + j;
        }
    }
    printf("  ");
    for (int j = 0; j < m; j++)
        printf("%5d", j);
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("%2d", i);
        for (int j = 0; j < m; j++) {
            printf("%5d", array[i][j]);
        }
        printf("\n");
    }
    printf("\nПравый верхний элемент: a[0][%d] = %d\n", m - 1, array[0][m - 1]);

    int row;
    printf("\nВведите номер строки для поиска минимального элемента: ");
    scanf("%d", &row);

    while (row < 0 || row >= n) {
        printf("Несуществующая строка! Введите ещё раз\n");
        scanf("%d", &row);
    }

    int min = array[row][0];
    for (int j = 1; j < m; j++) {
        if (array[row][j] < min)
            min = array[row][j];
    }
    printf("Минимальный элемент в строке %d = %d\n", row, min);
    return 0;
}