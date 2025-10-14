#include <iostream>
#include <cstdlib>

void quick_sort_helper(int* array, int start, int stop){
    if (stop <= start){
        return;
    }
    int pivot = array[stop];
    int i = start;
    int temp;
    for (int j=start;j< stop; j++){
        if (array[j] <= pivot){
            temp = array[i];
            array[i] = array[j];
            array[j] = temp;
            i++;
        }
    }

    temp = array[i];
    array[i] = array[stop];
    array[stop] = temp;


    quick_sort_helper(array, start, i-1);
    quick_sort_helper(array, i+1, stop);
    return;
}

void quick_sort(int* array, int size){
    quick_sort_helper(array, 0, size-1);
    return;
}

int main(){
    int n = 10;
    int* array = new int[n];
    for (int i = 0; i<n; i++){
        array[i] = 1 + rand() % 100;
        std::cout << array[i] << std::endl;
    }
    quick_sort(array, n);
    for (int j=0; j<n; j++){
        std::cout << array[j] << std::endl;
    }
    delete[] array;
    return 0;
}