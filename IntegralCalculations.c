// C attempt to make an integral calculator
// Author: Javier Cuevas Chabrier

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// function prototypes
int calculateItterations(int, int, float);
float *function(int, int, float);
float integrate(float *, int, float);

// MAIN FUNCTION
int main(void) {

    int low = 0; 
    int high = 7; 
    float intervals = 0.0001;

    int size = calculateItterations(low, high, intervals);
    float *functionArray = function(low, high, intervals);
    float sum = integrate(functionArray, size, intervals);

    printf("The integral of your function x^2 is %.3f", sum);

    free(functionArray);
    functionArray = NULL;

    return 0; 
}

// Calculate the size of your integration
int calculateItterations(int low, int high, float intervals) {
    return (int)(high-low)/intervals + 1; 
}

// make your x^2 function
float *function(int low, int high, float intervals) {

    int size = calculateItterations(low, high, intervals);
    float *functionArray = malloc(sizeof(float) * size);

    for (int i = 0; i < size; i++) {
        float x = low + i * intervals;
        functionArray[i] = pow(x, 2);
    }

    return functionArray;
}

// calculate the area under your function
// recursive function that takes the area of the current value - the previous value and multiplies it by width
float integrate(float *arr, int size, float intervals) {
 
    float sum = 0.00f;    
    for (int i = 0; i < size; i ++) {
        sum += arr[i];
    }

    return sum * intervals; 
}

