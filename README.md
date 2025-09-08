 I have compiled with the code: g++ -std=c++17 -O2 -Wall -o sparse_linked sparse_linked.cpp
 
 Run the program : ./sparse_linked
 
Entered the row, column, and non-zero elements: 4 5 6

Then given the input: 
0 2 3

0 4 4

1 2 5

1 3 7

3 1 2

3 2 6

Then I have recieved the output: Full Matrix:

0 0 3 0 4 

0 0 5 7 0 

0 0 0 0 0 

0 2 6 0 0 

Sparse Matrix Representation (Row Column Value):

0 2 3

0 4 4

1 2 5

1 3 7

3 1 2

3 2 6
 
