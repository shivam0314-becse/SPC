// Pass or Fail for N Students
// Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

 

// Input Format:

// The first line contains an integer N.

// The second line contains N space-separated integers, the marks of the students.

 

// Output Format:

// Print N lines in the format:

// Student <i>: <PASS or FAIL>

// Then print two lines:

// Passed = <count>

// Failed = <count>

 

// Constraints:

// 1 <= N <= 100

// 0 <= marks <= 100

 

// Sample Input:

// 5

// 78 35 40 92 12

 

// Sample Output:

// Student 1: PASS

// Student 2: FAIL

// Student 3: PASS

// Student 4: PASS

// Student 5: FAIL

// Passed = 3

// Failed = 2



#include <stdio.h>

int main()
{
    int N, marks, i;
    int passed = 0, failed = 0;

    scanf("%d", &N);

    for (i = 1; i <= N; i++)
    {
        scanf("%d", &marks);

        if (marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            passed++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }

    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);

    return 0;
}
