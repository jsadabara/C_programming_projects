/*#include <stdio.h>
int main(){
    int x = 5;
    int* p = &x;
    *p = 6;
    int** q = &p;
    int*** r = &q;
    printf("%d\n", *p);
    printf("%d\n", *q);
    printf("%d\n", *(*q));
    printf("%d\n", *(*r));
    printf("%d\n", *(*(*r)));
}*/
/*Using pointer as fuction argument (call by reference)*/
/*#include <stdio.h>
int a = 10;
void increment(int *p){
    *p = *p + 1;
}
int main(){
    increment(&a);
    printf("%d", a);
    return 0;
}*/
/*Pointers and Arrays*/
/*#include <stdio.h>
int main(){
    int A[] = {2, 4, 5, 8, 1};
    printf("%d\n", A);
    printf("%d\n", &A[0]);
    printf("%d\n", A[0]);
    printf("%d\n", *A);
}*/
// Arrays as function argument
/*#include <stdio.h>
int sumofelement(int A[], int size){
    int i , sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += A[i];
    }
    return sum;
}
int main(){
    int sum;
    int A[] = {1, 2, 3, 4, 5};
    int size = sizeof(A)/ sizeof(A[0]);
    int total = sumofelement(A, size);
    printf("the sum of the array is: %d", total);
    return 0;
}*/
// string as pointers
/*#include <stdio.h>
int main(){
    char C[4 + 1]; // the extra one space is to cater for the null terminator, to avoid the printing of jargons
    C[0] = 'J';
    C[1] = 'O';
    C[2] = 'H';
    C[3] = 'N';
    // C[4] = '\0';
    printf("%s", C);
}*/
/*pointers and multidimensional arrays*/
/*#include <stdio.h>
int main(){
    int A[3][2][2] = {{{1,3}, {2,4}},
    {{5,7}, {6,8}},
    {{9,11}, {10,12}}};
    int (*p)[2][2] = A;
    printf("%d\n", A);
    printf("%d\n", *(A[1][1]));
     printf("%d\n", *(A[1] + 2));
    int B[2][2] = {{1,3}, {2,4}};
    int (*q)[2] = B;
    printf("%d\n", B);
     printf("%d\n", *B);
    printf("%d\n", *(B[1] + 1));
     printf("%d\n", *(B + 1));
}*/
/*dynamic memory allocation: Heap*/
/*#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    printf("Enter size of array\n");
    scanf("%d", &n);
    //
    int A[n]; // VLA
    int *A = (int*) malloc(n * sizeof(int)); // dynamic allocation
   // int *A = (int*) calloc(n , sizeof(int));
   int *B = (int*) realloc(A, 2 *n *sizeof(int)); // provides twice the original space in A and assigns the elements of  back to it.
    for (int i = 0; i < n; i++)
    {
        A[i] = i + 1;
        printf("%d ", A[i]);
    }
    //free(A); // clears the memory allocated by malloc/calloc
    return 0;
}*/

/*#include <stdio.h>
void bs(int* A, int n){
    int j, tmp;
    for ( int i= 0; i< n ; i++)
    {
        for ( j = 0; j < n - 1; j++)
        {
            if (A[j] > A[j + 1])
        {
            tmp = A[j];
            A[j] = A[j+1];
            A[j+1] = tmp;
        }
        }

    }

}
int main(){
    int i, A[] = {3, 2, 1, 5, 6, 4};
    bs(A, 6);
    for ( i = 0; i < 6; i++)
    {
        printf("%d", A[i]);
    }
    return 0;
}*/
/**/
/*#include <stdio.h>
void split_time(int total_sec, int* hr, int* min, int* sec){
    *hr = total_sec / 3600;
    *min = ( total_sec - (*hr * 3600)) / 60;
    *sec = ( total_sec - (*hr * 3600)) - (*min * 60);
}
int main(){
    int i , j, k;
    int total_sec = 9003;
    split_time(9003, &i, &j, &k);
    printf("%d:%d:%d", i, j, k);
    return 0;
}*/
/**/
/*#include <stdio.h>
void find_two_largest(int a[], int n, int* largest, int* second_largest ){
    *largest = a[0];
    *second_largest = a[1];
    if (a[0] > a[1])
    {
     *largest = a[0];
     *second_largest = a[1];
    }
    else
    *largest = a[1];
    *second_largest = a[0];
    for ( int i = 2; i < n; i++)
    {
        if (*largest < a[i] )
        {
            *second_largest = *largest;
            *largest = a[i];
        }
        else if (*second_largest < a[i])
        {
            *second_largest = a[i];
        }

    }

}
int main(){
    int n, j, k;
    printf("enter array length: ");
    scanf("%d", &n);
     int a[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter the %dth element of the array: ", i);
        scanf("%d", &a[i]);
    }
    find_two_largest(a, n, &j, &k);
    printf("the largest element is: %d\n", j);
    printf("the second_largest element is: %d", k);

}*/
