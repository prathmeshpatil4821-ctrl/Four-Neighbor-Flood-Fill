# Four Neighbor Flood Fill

Recolor connected cells in a text grid of up to 20 × 20 characters. Coordinates start at zero. Diagonal neighbors do not count.

**How it works:** A queue tracks connected cells; marking each visited cell immediately prevents processing it twice.

```sh
g++ -std=c++17 -Wall -Wextra fill.cpp -o fill
./fill
```

Example input (rows, columns, grid, start row, start column, replacement):
```text
3 3
AAB
ABB
BAA
0 0 X
```
Output:
```text
XXB
XBB
BAA
```
