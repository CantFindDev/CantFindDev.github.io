#include "functions.hpp"
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    if (n==0) return 0;
    int sum =0;
    for (int i =0;i<n;i++){
        sum += arr[i];
    }
    return sum;
}
int findMax(const int arr[], int n) {
    int templargest =0;
    for (int i=0;i<n;i++){
        int currentArrayElement = arr[i];
        templargest = templargest <= currentArrayElement ? currentArrayElement : templargest;
    }
    return templargest;
}
void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n-1;
    while (left<right){
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}
bool isSorted(const int arr[], int n) {
    int lastElement = 0;
    if (n < 0) return false;
    if (n <= 1) return true;
    for (int i = 0; i <n;i++){
        int currentArrayElement = arr[i];
        if (lastElement>currentArrayElement)
            return false;
        lastElement = currentArrayElement;
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray(arr,n);
    int counter = 0;
    
    for (int i = 0; i < n; i++)
        if (arr[i]*n > sum)
            counter++;
    
    return counter;
}
