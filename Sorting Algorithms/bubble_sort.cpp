#include <iostream>
#include <cstdlib>

void bubble_sort(int* array, int size){
    int num_swaps = 1;
    int temp;
    while (num_swaps != 0){
        num_swaps = 0;
        for (int i = 0; i < size-1; i++){
            if (array[i+1] < array[i]){
                temp = array[i+1];
                array[i+1] = array[i];
                array[i] = temp;
                ++num_swaps;
            } 
        }
    }
    return;

}

int main(){
    int n = 10;
    int* array = new int[n];
    for (int i = 0; i<n; i++){
        array[i] = 1 + rand() % 100;
        std::cout << array[i] << std::endl;
    }
    bubble_sort(array, n);
    for (int j=0; j<n; j++){
        std::cout << array[j] << std::endl;
    }
    delete[] array;

    return 0;
}