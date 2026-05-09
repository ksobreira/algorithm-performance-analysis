#include "../utils.h"
#include "heapSort.h"

//Função para encontre o maior entre raiz, o filho esquerdo e filho direito
void heapify (int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }

    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }

    // Troque e continue com o heapify se a raiz não for maior
    if(largest != i){
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

//Função principal do Heap Sort
void heapSort(int arr[], int n){
    //Build Max Heap
    for(int i = n / 2 - 1; i >= 0; i--){
        heapify(arr,n,i);
    }

    //Heap sort
    for(int i = n - 1; i >= 0; i--){
        swap(&arr[0], &arr[i]);
        heapify(arr,i,0);
    }
}

