#include <stdio.h>

void bubble(int v[], int n) {
    int i, j, temp, comp = 0, trocas = 0;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            comp++;
            if (v[j] > v[j + 1]) {
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
                trocas++;
            }
        }
    }
    printf("Bubble Sort:\nComparacoes: %d\nTrocas: %d\n\n", comp, trocas);
}
void selection(int v[], int n) {
    int i, j, min, temp, comp = 0, trocas = 0;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            comp++;
            if (v[j] < v[min]) {
                min = j;
            }
        }
        if (min != i) {
            temp = v[i];
            v[i] = v[min];
            v[min] = temp;
            trocas++;
        }
    }
    printf("Selection Sort:\nComparacoes: %d\nTrocas: %d\n", comp, trocas);
}
int main() {
    int v1[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int v2[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int n = 9;
    bubble(v1, n);
    selection(v2, n);

    return 0;
}
