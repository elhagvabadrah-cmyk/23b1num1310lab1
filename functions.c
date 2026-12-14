#include "myinclude.h"

void read(int A[], int n)
{
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
}

void print(int A[], int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int max(int A[], int n)
{
    int maximum = A[0];

    for (int i = 1; i < n; i++) {
        if (A[i] > maximum) {
            maximum = A[i];
        }
    }

    return maximum;
}

int min(int A[], int n)
{
    int minimum = A[0];

    for (int i = 1; i < n; i++) {
        if (A[i] < minimum) {
            minimum = A[i];
        }
    }

    return minimum;
}

void copy(int A[], int n, int B[])
{
    for (int i = 0; i < n; i++) {
        B[i] = A[i];
    }
}

int find(int A[], int n, int x)
{
    for (int i = 0; i < n; i++) {
        if (A[i] == x) {
            return i;
        }
    }

    return -1;
}

int make_set(int A[], int n, int B[])
{
    int m = 0;

    for (int i = 0; i < n; i++) {
        if (find(B, m, A[i]) == -1) {
            B[m] = A[i];
            m++;
        }
    }

    return m;
}

int union_set(int A[], int n, int B[], int m)
{
    for (int i = 0; i < m; i++) {
        if (find(A, n, B[i]) == -1) {
            A[n] = B[i];
            n++;
        }
    }

    return n;
}

int intersection_set(int A[], int n, int B[], int m, int C[])
{
    int k = 0;

    for (int i = 0; i < n; i++) {
        if (find(B, m, A[i]) != -1 &&
            find(C, k, A[i]) == -1) {
            C[k] = A[i];
            k++;
        }
    }

    return k;
}