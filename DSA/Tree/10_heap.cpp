#include <iostream>
int heapSize = 0;
int arraySize = 5;
double* array = new double[arraySize];
void perplate(int hole);
//heap insertion
void heapInsertion(double x){
    if(heapSize == arraySize - 1){
        int newSize = arraySize*2;
        double* newArray = new double[newSize];
        for(int i = 1 ; i <= heapSize ; i++){
            newArray[i] = array[i];
    }
    array = newArray;
    delete newArray;
    arraySize = newSize;
    }
    int hole = ++heapSize;
    for (; hole > 1 && x < array[hole / 2]; hole /= 2) {
        array[hole] = array[hole / 2];
    }
    array[hole] = x;
}
//the method to delete the min using the per_plate down method
void deleteMin(){
    //override the current min with the last element and reduced the size of the heap
    array[1] = array[heapSize--];
    perplate(1);
}
void perplate(int hole){
    int child;
    double temp = array[hole];
    for(;hole * 2 <= heapSize ; hole = child){
        child = 2 * hole;
        //this condition check whether the right child is smaller or the left, if the right is smaller the child will increase by one
        if(child != heapSize && array[child+1] < array[child]){
            child++;
        }
        if(array[child] < temp){
            array[hole] = array[child];
        }else
        {
            break;
        }
    }
    array[hole] = temp;
}

//the sorting algorithm for the heap sorting
double* sort(){
    double num;
    int count = 1;
    double* newArray = new double[heapSize];
    while(heapSize>0){
        newArray[count] = array[1];
        count++;
        deleteMin();
    }
    return newArray;
}


int main(){
    heapInsertion(23.2);
    heapInsertion(43.4);
    heapInsertion(53.26);
    heapInsertion(34.23);
    int n = heapSize;
    double* A = sort();
    for(int a = 1 ; a <= n ; a++){
        std::cout<<A[a]<<" ";
    }
    return 0;
}