/*Ayaan works as a logistics coordinator in a shipping warehouse. 
Each incoming shipment is tagged with a unique numerical code representing its priority. 
These codes arrive in a random order and are stored in a list.
To streamline processing, Ayaan wants to sort the list of shipment codes in ascending order using the Insertion Sort algorithm.
This helps ensure that higher-priority shipments (lower code values) are processed first.
Your task is to help Ayaan write a program that takes a list of shipment codes (as integers in an array), sorts them using insertion sort, and prints the sorted array.

Input Format
The first line of input consists of an integer n, representing the number of elements in the array.

The second line consists of n space-separated integers, representing the array elements.

Output Format
The output consists of space-separated integers, representing the array sorted in ascending order using insertion sort.



Refer to the sample output for formatting specifications.

Code Constraints
The given test cases fall under the following constraints:

1 ≤ n ≤ 100

-10^9 ≤ arr[i] ≤ 10^9

Sample Test Cases
Case 1
Input
4
4 2 1 3
Output
1 2 3 4 

Case 2
Input
5
-1 5 3 4 0
Output
-1 0 3 4 5 

Note

The program will be evaluated only after the "Submit" button is clicked.

Extra spaces and new line characters in the program output will result in the failure of the test cases.*/


#include <stdio.h>

int main() {
    int n, i, j, key;
    int arr[100];

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Insertion Sort
    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    // Print sorted array
    for(i = 0; i < n; i++) {
        printf("%d", arr[i]);

        if(i < n - 1) {
            printf(" ");
        }
    }

    return 0;
}
