n a large-scale sales database, the management team is tasked with performing critical data analysis to ensure optimal business decisions.



The database contains records of sales amounts for various transactions. For strategic planning, the team needs to:

Quickly check if a particular sales amount has been recorded and, if so, identify its position in the dataset.
To understand competitive performance and identify the second-best sales figures, which may be crucial for benchmarking and incentive planning.
Input Format
The first line of input consists of an integer N, representing the number of sales amounts.

The second line consists of N space-separated integers, representing the sales amounts.

The third line consists of an integer x, representing the sales amount to search for.

Output Format
If x exists in the array:

The output consists of the string "Sales amount X is recorded at position Y" where X is the amount and Y is its 1-based position.

If x does not exist:

The output consists of the string "Sales amount X is not recorded in the dataset".

The next line of output consists of:

If there is a second highest sales amount, print it as an integer.
If no second highest sales amount exists, print "No second highest sales amount found".
Refer to the sample output for formatting specifications.



Code Constraints
The given test cases fall under the following constraints:

1 ≤ N ≤ 20

0 ≤ arr[i] ≤ 10^9

0 ≤ x ≤ 10^9

Sample Test Cases
Case 1
Input
5
19 15 24 43 37
24
Output
Sales amount 24 is recorded at position 3
37

Case 2
Input
5
19 15 24 43 37
16
Output
Sales amount 16 is not recorded in the dataset
37

Case 3
Input
1
2
3
Output
Sales amount 3 is not recorded in the dataset
No second highest sales amount found

Note

The program will be evaluated only after the "Submit" button is clicked.

Extra spaces and new line characters in the program output will result in the failure of the test cases.