/*Problem Statement



Sarah, an event organizer, is in need of a program to efficiently manage guest lists for her events using a linear search algorithm. She wants a tool that allows her to input a list of attendees and a set of keys (representing guest IDs) that she wants to search for.



The program should identify the positions of the keys in the attendee list or notify Sarah if any of the keys are not found in the list.

Input Format
The first line of input is an integer n, representing the number of attendees in the list.

The second line consists of n space-separated integers, representing the guest IDs of the attendees.

The third line is an integer k, representing the number of keys (guest IDs) Sarah wants to search for.

The fourth line consists of k space-separated integers, representing the guest IDs (keys) Sarah wants to search for.

Output Format
For each key, print "[k] found at position [x]" where x is the position (1-based) of the key in the attendee list, separated by a line.

If the key is not present, print "[k] not found in the array".



Refer to the sample output for the formatting specifications.

Code Constraints
The test cases will fall under the following constraints:

2 ≤ n, k ≤10

1 ≤ ID ≤ 100

Sample Test Cases
Case 1
Input
5
10 20 30 40 50
4
40 20 60 10
Output
40 found at position 4
20 found at position 2
60 not found in the array
10 found at position 1

Case 2
Input
4
11 22 33 44
2
22 55
Output
22 found at position 2
55 not found in the array

Note

The program will be evaluated only after the "Submit" button is clicked.

Extra spaces and new line characters in the program output will result in the failure of the test cases.*/

#include <stdio.h>

int main() {
    int n, k, i, j, key;
    scanf("%d", &n);

    int a[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &k);

    for (j = 0; j < k; j++) {
        scanf("%d", &key);
        for (i = 0; i < n; i++) {
            if (a[i] == key) {
                printf("%d found at position %d\n", key, i + 1);
                break;
            }
        }
        if (i == n) {
            printf("%d not found in the array\n", key);
        }
    }

    return 0;
}