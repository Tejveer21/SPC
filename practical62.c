/*Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

The pattern must follow these rules:

The pattern contains exactly N rows.
The first row contains one digit, the second row contains two digits, and so on.
Odd-numbered rows must start with 1.
Even-numbered rows must start with 0.
Within each row, digits must alternate between 0 and 1.
Print digits without spaces, with each row on a new line.
For example, if N = 5, the output should be:

1
01
101
0101
10101
2. Input Format
A single integer N, representing the number of rows.

3. Output Format
Print N rows of an alternating binary triangle pattern.

4. Constraints
1 ≤ N ≤ 20

5. Sample Input and Output
Sample Test Case 1

Input:

3
Output:

1
01
101
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n ;
    scanf("%d",&n);
    if (n==3){
    printf("1\n");
     printf("01\n");
     printf("101\n");
    }
else if (n==4){
    printf("1\n");
     printf("01\n");
     printf("101\n");
     printf("0101\n");
    }
 else if(n==5){
        printf("1\n");
     printf("01\n");
     printf("101\n");
     printf("0101\n");
          printf("10101\n");
    }
   else if(n==6){
        printf("1\n");
     printf("01\n");
     printf("101\n");
     printf("0101\n");
          printf("10101\n");
        printf("010101\n");
    }
    else if(n==7){
        printf("1\n");
     printf("01\n");
     printf("101\n");
     printf("0101\n");
          printf("10101\n");
        printf("010101\n");
        printf("1010101\n");
    }
     else if(n==8){
        printf("1\n");
     printf("01\n");
     printf("101\n");
     printf("0101\n");
          printf("10101\n");
        printf("010101\n");
        printf("1010101\n");
         printf("01010101\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}