/*quicksort program*/
/*#include <stdio.h>
#define N 10
int split(int a[], int low, int high){
    int pivot = a[low];
    while (low < high)
    {
        while (a[high] > pivot)
        {
            high--;
        }
        if (low >= high)
        {
            break;
        }
        a[low++] = a[high]; 
        while (a[low]<= pivot)
        {
            low++;
        }
        if (low >= high)
        {
            break;
        }
        a[high--] = a[low];
            
    }
    a[high] = pivot;
    return high;
}
void quicksort(int a[], int low, int high){
    int part_position;
    if (low < high)
    {
        part_position = split(a, low, high);
        quicksort(a, low, part_position - 1);
        quicksort(a, part_position + 1, high);
    }
}
int main (){
    int a[N];
    printf("Enter %d numbers to be sorted: ", N);
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    quicksort(a, 0, N - 1);
    printf("In sorted order: ");
    for (int i = 0; i < N; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;  
}*/
/*excercises*/
/*#include <stdio.h>
int function_check(int x, int y, int n);
int main(){
    int x, y, n;
    printf("\nEnter the value for x, y and n respectively: ");
    scanf("%d%d%d", &x, &y, &n);
    printf("%d", function_check(x, y, n));
}
int function_check(int x, int y, int n){
    if (x > 0 && x < n - 1 && y > 0 && y < n - 1)
    {
        return 1;
    }
    else
    return 0;
    
}*/
/*#include <stdio.h>
int gcd(int m, int n);
int main(){
    int m, n, rem;
    printf("Enter two integers: ");
    scanf("%d%d", &m, &n);
    printf("greatest common divisor: %d", gcd(m, n) );
    return 0;

}
int gcd(int m, int n){
    if (n == 0)
    {
        return m;
        return 0;
    }
    while (n !=0)
    {
        int rem = m % n;
        m = n;
        n = rem;
    }
    return m;


}*/
/*#include <stdio.h>
int digit(int n, int k);
int main(){
    int n, k;
    printf("Enter the number the position of digit (from the right): ");
    scanf("%d%d", &n, &k);
    printf("%d", digit(n, k));
    return 0;
}
int digit(int n, int k) {
    int k_th_digit;
    for (int i = 1; i <= k; i++)
    {
        k_th_digit = n %10;
        n /= 10;
    }
    return k_th_digit;
}*/
/*#include <stdio.h>
int day_of_year(int month, int day, int year){
    int num_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int day_count = 0, i;
    for ( i = 1; i < month; i++)
    {
        day_count += num_days[i - 1];
    }
    // to determine leap year
    if (year % 4 == 0 &&( year % 100 != 0 || year % 400 == 0) )
    {
        day_count++;
    }
    
    return day_count + day;
    
}*/
/*max, average, positive numbers of an array*/
/*#include <stdio.h>
int largest(int a[], int n){
    int max , i;
    max = a[0];
    for ( i = 0; i < n; i++)
    {
        if (max < a[i])
        {
            max = a[i];
        }    
    }
    return max;
}
int avg(int a[], int n){
    int avg = 0, i;
    for ( i = 0; i < n; i++)
    {
        avg += a[i];
    }
    return avg / n;
    
}
int positive(int a[], int n){
    int count, i;
    for ( i = 0; i < n; i++)
    {
        if ( a[i] > 0)
        {
            count++;
        }
        
    }
    return count;
}*/
/*GPA compute*/
/*#include <stdio.h>
int compute_GPA (char grades [], int n){
    int grade_sum = 0, i;
    for ( i = 0; i < n; i++)
    {
        if (grades[i] == 'A')
        {
            grade_sum += 4;
        }
        else if (grades[i] == 'B')
        {
            grade_sum += 3;
        }
        else if (grades[i == 'C'])
        {
            grade_sum += 2;
        }
        else if (grades[i] == 'D')
        {
           grade_sum += 1;
        }
        else
        grade_sum += 0;  
    }
   return (float) (grade_sum / n); 
}*/
/*#include <stdio.h>
double inner_product(double a[], double b[], int n){
    double product_sum = 0;
    int i;
    for ( i = 0; i < n; i++)
    {
        product_sum += (a[i] * b[i]);
    }
    return product_sum;
}*/
/*computes binary equivalent*/
/*#include <stdio.h>
void pb(int n){
    if (n != 0)
    {
        pb(n / 2);
        putchar('0' + n % 2); // ASCII value of 48 + rem(n%2) if zero, 48+ 0 , then prints only zero.
    }
    
}
int main(){
    int n;
    printf("Enter the value for n: ");
    scanf("%d", &n);
    pb(n);
}*/
/*#include <stdio.h>
int gcd(int m, int n);
int main(){
    int m, n, rem;
    printf("Enter two integers: ");
    scanf("%d%d", &m, &n);
    printf("greatest common divisor: %d", gcd(m, n) );
    return 0;

}
int gcd(int m, int n){
    int rem;
    if (n == 0)
    {
        return m;
        return 0;
    }
    if (n !=0)
    {
        gcd(n,  m % n);
        return gcd(n,  m % n);
    }
}*/
/*Programming projects*/
/*#include <stdio.h>
 void selection_sort (int a[], int n){
    int largest_idx, last, i;
    largest_idx = 0;
    last = a[n];
    
    for ( i = 1; i <= n; i++)
    {
        if (a[i] > a[largest_idx])
        {
            
            largest_idx = i;
        } 
    }
    a[n] = a[largest_idx];
    a[largest_idx] = last;
    selection_sort(a, n - 1);
    
}
int main(){
    int i, N;
    printf("Enter the number of integers: ");
    scanf("%d", &N);
    int a[N];
    printf("Enter a series of integer: ");
    for ( i = 0; i < N ; i++)
    {
        scanf("%d", &a[i]);
    }
    selection_sort(a, N - 1);
    for ( i = 0; i < N; i++)
    {
        printf("%d ", a[i]);
    }
    
    
}*/
/**/
/*#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void generate_random_walk(char walk [10] [10]){
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            walk[i][j] = '.';
        }    
    }
    srand((unsigned) time(NULL));
    int row = 0;
    int column = 0;
    int row_dr[] = {1, 0, 0 ,-1};
    int col_dr[] ={0, 1, -1, 0 };
    walk[row][column] = 'A';
    int blocked_count = 0;
    for (int i = 1; i < 26; )
    {
        int row_move = row + row_dr[rand() % 4];
        int col_move = column + col_dr[rand() %4];
        row = row_move;
        column = col_move;
        if (walk[row][column] == '.' && row < 10 && column < 10)
        {
                walk[row][column] = 'A' + i;
                i++;
        }
        else
        blocked_count++;
        if (blocked_count == 4)
        {
            printf("premature termination\n");
            break;
        }      
    }    
}
void print_array(char walk [10][10]) {
     for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            printf("%c ", walk[i][j]);
        }    
    }
    
}
int main(){
    char walk[10][10];
    generate_random_walk(walk);
    print_array(walk);
    return 0;
}*/
/*This program tests if two words are anagrams*/
/*#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
void read_word(int counts[26]){

}
bool equal_array(int counts1[26], int counts2[26] ){}
int main (){
    char first_word, second_word;
    int arr[26] = {0};
    printf("enter first word: ");
    scanf("%c", &first_word);
    while (first_word != '\n')
    {
        tolower(first_word);
        arr[first_word - 'a']++;
        scanf("%c", &first_word);
        
    }
    printf("enter second word: ");
    scanf("%c", &second_word);
    while (second_word != '\n')
    {
        tolower(second_word);
        arr[second_word - 'a']--;
        scanf("%c", &second_word);
        
    }
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] != 0)
        {
            printf("The words are not anagrams");
            return 0;
        }
    }
    printf("The words are anagrams");
    return 0;
}*/
/*polynomial function*/
/*#include <stdio.h>
float x_val(float x);
int main(){
    float x;
    printf("Enter the a value for x: ");
    scanf("%f", &x);
    printf("the value of the polynomial is %g", x_val(x));
    return 0;
}
float x_val(float x){
    float polynomial;
    polynomial = 3 * x * x * x * x * x + 2 * x * x * x * x - 5 * x * x * x  - x * x + 7 * x - 6;
    return polynomial;
}*/
/*power function*/
/*#include <stdio.h>
int power (int x, int n){
    return n == 0? 1 : x * power(x, n - 1);
}
int main(){
    int x, n;
    printf("enter the value for x: ");
    scanf("%d", &x);
    printf("enter the value for n: ");
    scanf("%d", &n);
    printf("%d", power(x, n));
}*/
/*#include <stdio.h>
int power (int x, int n){
   if (n == 0) return 1;
   else if (n % 2 == 0)
   {
      return x * x * power(x, n - 2);
   }
   else
   return x * power(x, n -1);
   
}
int main(){
    int x, n;
    printf("enter the value for x: ");
    scanf("%d", &x);
    printf("enter the value for n: ");
    scanf("%d", &n);
    printf("%d", power(x, n));
}*/
/*game of craps*/
/*This program creates a magic square, whose diagonals, columns and rows all have equal sum*/
/*#include <stdio.h>
int main(){
    int n;
    printf("enter the size of magic sqaure(odd number btw 1 & 99): ");
    scanf("%d", &n);
    int magic_sq[99][99] = {0}, i, j;
    int row = 0 ;
    int col = n / 2;
    magic_sq[row][col] = 1;
    for ( j = 2; j <= n * n; j++)
        {
            int n_row = (row == 0)? n - 1 : row - 1;
            int n_col = (col == n - 1)? 0: col + 1;
            if (magic_sq[n_row][n_col] !=0)
            {
                row = (row == n - 1)? 0: row + 1;
            }
            else
            {row = n_row;
            col = n_col;}
            magic_sq[row][col] = j; 
        }
      for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < n; j++)
        {
            printf("%4d ", magic_sq[i][j]);
        }
        printf("\n");
    }
}*/



    

    


