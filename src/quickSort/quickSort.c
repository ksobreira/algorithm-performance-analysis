#include "../utils.h"
#include "quickSort.h"

// Função para escolher o nosso pivô e organizar
int partition(int arr[], int low, int high){
    
    // Usando a estratégia de Lomuto
    int pivot = arr[high];
    int i = (low - 1);

    //Percorremos cada elemento, comparando com o nosso pivô
    for(int j = low; j < high; j++){
        if(arr[j] <= pivot){
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);

    return(i + 1);

}

void quickSort(int arr[], int low, int high){
    if(low < high){
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void quickSortWrapper(int arr[], int n){
    quickSort(arr, 0 , n - 1);
}