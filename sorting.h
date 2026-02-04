#ifndef SORTING_H
#define SORTING_H

void bubbleSort(int *a, int n);
void selectionSort(int *a, int n);
void quickSort(int *a, int low, int high);
void mergeSort(int *a, int low, int high);

void generateRandom(int *a, int n);
void generateSorted(int *a, int n);
void generateReverse(int *a, int n);
void generateNearlySorted(int *a, int n);

void copyArray(int *src, int *dest, int n);
int isSorted(int *a, int n);

#endif
