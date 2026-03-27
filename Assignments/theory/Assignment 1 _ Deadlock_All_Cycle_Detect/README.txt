***How to run the code***

steps:
1. Open the "main_code.exe" file.
2. Then sequentially enter the number of nodes , 
edges and the graph connections

input 1:
9
11
1 2
2 3
3 4
3 5
4 6
4 2
5 6
6 1
7 8
8 9
9 7

output 1:
Cycle Detection Results:
------------------------
Cycle Found...

Cycle: 1 -> 2 -> 3 -> 4 -> 6 -> 1
Cycle: 1 -> 2 -> 3 -> 5 -> 6 -> 1
Cycle: 2 -> 3 -> 4 -> 2
Cycle: 7 -> 8 -> 9 -> 7

input 2:
6
9
1 2
2 3
2 5
3 4
3 1
4 5
5 3
5 6
6 2

output 2:
Cycle Detection Results:
------------------------
Cycle Found...

Cycle: 1 -> 2 -> 3 -> 1
Cycle: 1 -> 2 -> 5 -> 3 -> 1
Cycle: 2 -> 3 -> 4 -> 5 -> 6 -> 2
Cycle: 2 -> 5 -> 6 -> 2
Cycle: 3 -> 4 -> 5 -> 3

Input 3:
7
6
1 2
2 3
3 4
3 5
5 6
5 7

Output 3:
Cycle Detection Results:
------------------------
No cycles found in the graph.
