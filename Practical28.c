/* Electricity Bill Using Slab Rates
An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

Input Format:

A single non-negative integer U, the units consumed.

Output Format:

Print two lines:

Energy Charge = Rs <amount>

Total Bill = Rs <amount>

Constraints:

0 <= U <= 10^5

Sample Input:

250

Sample Output:

Energy Charge = Rs 1700

Total Bill = Rs 1750

Explanation:

First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.
*/

#include <stdio.h>

int main() {
    long long u, energy = 0, total;
    scanf("%lld", &u);
    if (u <= 100) {
        energy = u * 5;
    } else if (u <= 200) {
        energy = 100 * 5 + (u - 100) * 7;
    } else if (u <= 300) {
        energy = 100 * 5 + 100 * 7 + (u - 200) * 10;
    } else {
        energy = 100 * 5 + 100 * 7 + 100 * 10 + (u - 300) * 12;
    }
    total = energy + 50;
    printf("Energy Charge = Rs %lld\n", energy);
    printf("Total Bill = Rs %lld\n", total);
    return 0;
}
