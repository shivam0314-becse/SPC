// Clockwise Spiral Number Matrix bookmark_border
// Problem Statement
// A matrix processing system requires integers to be arranged in a clockwise spiral order.

// Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

// The matrix must be filled according to the following rules:

// Start from the top-left position with the number 1.
// Move from left to right along the topmost available row.
// Move downward along the rightmost available column.
// Move from right to left along the bottommost available row.
// Move upward along the leftmost available column.
// Continue filling the remaining inner layers until all positions are occupied.
// Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

// Input Format
// A single positive integer N.

// Output Format
// Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

// Constraints
// 1 ≤ N ≤ 20

#include <stdio.h>
int main() {
    int n, a[20][20];
    int top, bottom, left, right;
    int num = 1;
    scanf("%d", &n);
    top = 0;
    bottom = n - 1;
    left = 0;
    right = n - 1;
    while (top <= bottom && left <= right) {
        // Move left to right
        for (int i = left; i <= right; i++)
            a[top][i] = num++;
        top++;
        // Move top to bottom
        for (int i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;
        // Move right to left
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                a[bottom][i] = num++;
            bottom--;
        }
        // Move bottom to top
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }
    // Print the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", a[i][j]);
            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
