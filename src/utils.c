#include <stdlib.h>
#include <time.h>
#include "utils.h"

#define repeticoes 10

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void createArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        arr[i] = rand() % 1000000;
    }
}

void copyArray(int origin[], int destination[], int n){
    for(int i = 0; i < n; i++){
        destination[i] = origin[i];
    }
}

double calcTime(void (*algorithm)(int[], int), int original[], int n){
    int *copy = malloc(n * sizeof(int));
    double totalTime = 0;
    
    for(int r = 0; r < repeticoes; r++ ){
        copyArray(original, copy, n);
        clock_t start = clock();
        algorithm(copy, n);
        clock_t end = clock();
        totalTime += (double)(end - start) / CLOCKS_PER_SEC;
    }

    free(copy);
    return totalTime / repeticoes;
}