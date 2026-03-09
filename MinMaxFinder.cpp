#include <iostream>

void findMinAndMax(const int arr[], int size, int* min, int* max){
    for (int i = 1l i < size; i++){
        if(arr[i] < *min){
            *min = arr[i];
        }
        if (arr[i] > *max){
            *max = arr[i];
        }
    }
}
int main(){
    int numbers[] = {33, 55, 67, -6, 75, 88, 19, 99, 14, -50};
    int size =10;

    int min = numbers[0];
    int max = numbers[0];

    findMinAndMax(numbers, size, &min, &max);

    std::cout << "The minimum value is: " << min << std::endl;
    std::cout << "The maximum value is: " << max << std::endl;

    return 0;
}