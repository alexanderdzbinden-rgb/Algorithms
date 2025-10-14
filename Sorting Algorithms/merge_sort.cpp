#include <iostream>
#include <random>
#include <cstdlib>


int* mergesort(int* array, int len){
    if (len == 1 or len == 0){
        return array;
    }
    int* first = new int[len/2];
    for (int i=0; i<len/2; i++){
        first[i] = array[i];
        //std::cout << first[i] << std::endl;
    }
    int* second = new int[len-len/2];
    for (int j=len/2; j<len; j++){
        second[j-len/2] = array[j];
        //std::cout << second[j] << std::endl;
    }
    first = mergesort(first, len/2);
    second = mergesort(second, len-len/2);

    int a = 0;
    int b = 0;
    int c = 0;
    int* new_array = new int[len];

    while (a < len/2 and b < len-len/2){
        if (first[a] <= second[b]){
            new_array[c] = first[a];
            a++;
            c++;
        }
        else{
            new_array[c] = second[b];
            b++;
            c++;
        }
    }

    while (a < len/2){
        new_array[c] = first[a];
        a++;
        c++;
    }

    while (b < len-len/2){
        new_array[c] = second[b];
        b++;
        c++;
    }

    delete[] first;
    delete[] second;
    return new_array;
}  

int main(){
    int n = 10;
    int* array = new int[n];
    for (int i=0; i<n; ++i){
        array[i] = 1 + rand() % 100;
        //std::cout << array[i] << std::endl;
    }
    int* sorted = mergesort(array,n);
    delete[] array;
    for (int j=0; j<n; ++j){
        std::cout << sorted[j] << std::endl;
    }
    delete[] sorted;
    return 0;
}