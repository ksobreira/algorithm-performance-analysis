int getMax(int arr[], int n){
    int max = arr[0];
    for(int i = 1; i < n; i++){
            if(arr[i] > max){
                max = arr[i];
            }
    }
    return max;
}

void countingSort(int arr[], int n, int place){
    int output[n];
    int count[10] = {0};

    for(int i = 0; i < n; i++){
        int idx = (arr[i] / place) % 10;
        count[idx]++;
    }

    for(int i = 1; i < 10; i++){
        count[i] += count[i - 1];
    }

    for(int i = n - 1; i >= 0; i--){
        int idx = (arr[i] / place) % 10;
        output[count[idx] - 1] = arr[i];
        count[idx]--;
    }

    for(int i = 0; i < n; i++){
        arr[i] = output[i];
    }
}

void radixSort(int arr[], int n){
    int maxElement = getMax(arr, n);
    
    for(int place = 1; maxElement / place > 0; place *= 10){
        countingSort(arr, n, place);
    }
}