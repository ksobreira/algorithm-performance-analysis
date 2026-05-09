#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "heapSort/heapSort.h"
#include "quickSort/quickSort.h"
#include "radixSort/radixSort.h"
#include "utils.h"

int main(){
    srand(time(NULL));  

    int sizes[] = {10, 25, 50, 75, 100, 250, 500, 750, 1000, 2500,
                      5000, 7500, 10000, 25000, 50000, 75000, 100000,
                      250000, 500000, 750000, 1000000};
    int qtd = 21;

    FILE *csv = fopen("result.csv", "w");
    fprintf(csv, "Tamanho,HeapSort,QuickSort,RadixSort\n");

    printf("%-10s %-15s %-15s %-15s\n", "Tamanho", "HeapSort(s)", "QuickSort(s)", "RadixSort(s)");
    printf("\n");

    for(int i = 0; i < qtd; i++){
        int n = sizes[i];

        
        int *original = malloc(n * sizeof(int));
        createArray(original, n);

        
        double timeHeap  = calcTime(heapSort,        original, n);
        double timeQuick = calcTime(quickSortWrapper, original, n);
        double timeRadix = calcTime(radixSort,        original, n);

        printf("%-10d %-15.6f %-15.6f %-15.6f\n", n, timeHeap, timeQuick, timeRadix);

        fprintf(csv, "%d,%.6f,%.6f,%.6f\n", n, timeHeap, timeQuick, timeRadix);

        free(original);
    }

    fclose(csv);
    printf("Resultados salvos no csv!\n");

    return 0;
}