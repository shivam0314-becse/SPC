// Sum, Count and Maximum Until Zero 
// Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the very first number is 0, there is no data.

 

// Input Format:

// A sequence of integers separated by spaces, ending with 0.

 

// Output Format:

// If at least one non-zero number was entered, print three lines:

// Count = <count>

// Sum = <sum>

// Max = <maximum>

// If the first number is 0, print:

// No numbers entered

 

// Constraints:

// Each number is between -10^6 and 10^6

// At most 1000 numbers before the 0

 

// Sample Input:

// 4 9 -2 7 0

 

// Sample Output:

// Count = 4

// Sum = 18



#include <stdio.h>

int main()
{
    int num, count = 0;
    int sum = 0, max;

    do
    {
        scanf("%d", &num);

        if (num != 0)
        {
            if (count == 0)
                max = num;
            else if (num > max)
                max = num;

            sum += num;
            count++;
        }

    } while (num != 0);

    if (count == 0)
    {
        printf("No numbers entered\n");
    }
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max);
    }

    return 0;
}

// Max = 9
