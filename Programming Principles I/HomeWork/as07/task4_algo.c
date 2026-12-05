#include "task4_algo.h"

/* Swaps two ints using their addresses */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Bubble sort: compare neighbours and swap if they are in the wrong order.
   Each pass moves the largest remaining value to the end. */
void bubble_sort(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) { 
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

/* Selection sort: find the smallest value in the unsorted part
   and swap it to the front of that part. */
void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;                               
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }
        swap(&arr[i], &arr[min]);
    }
}

/* Insertion sort: take the next value and swap it left
   until it reaches its place in the sorted part. */
void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j]) {     /* left neighbour is bigger then swap */
            swap(&arr[j - 1], &arr[j]);
            j--;
        }
    }
}