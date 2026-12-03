// Armstrong Number Check 
// An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

 

// Input Format:

// A single positive integer n.

 

// Output Format:

// Print two lines:

// Sum = <computed sum>

// <Armstrong Number or Not an Armstrong Number>

 

// Constraints:

// 1 <= n <= 10^8

 

// Sample Input:

// 153

 

// Sample Output:

// Sum = 153


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,temp,digit,count=0;
    int sum=0,power,i;
    scanf("%d",&n);
    temp=n;
    while(temp>0){
        count++;
        temp=temp/10;
    }
    temp=n;
        while(temp>0){
            digit=temp%10;
            power=1;
            i=0;
    while(i<count){
        power=power*digit;
        i++;
    }
    sum+=power;
    temp=temp/10;
        }
    printf("Sum = %d\n",sum);
    if(sum==n){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
// Armstrong Number
