PROGRAM1:
| Test Case ID | Input Type | Value | iSize | Expected Output | Purpose |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **TC 01** | `char` | 'M' | 7 | M	M	M	M	M	M	M | Character data with multiple repetitions |
| **TC 02** | `int` | 11 | 3 | 11	11	11 | Integer data with small count |
| **TC 03** | `double` | 3.7 | 6 | 3.7	3.7	3.7	3.7	3.7	3.7 | Floating point precision 
PROGRAM2:
| Test Case ID | Array Data (T) | Size | Target (T) | Expected Output | Purpose |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **TC 01** | `[10, 20, 30, 10, 30, 40, 10, 40, 10]` | 9 | 10 | 4 | Standard integer search with multiple occurrences |
| **TC 02** | `[10, 20, 30]` | 3 | 50 | 0 | Element not present in the array |
| **TC 03** | `['a', 'b', 'a', 'c', 'a']` | 5 | 'a' | 3 | Character type data handling |
| **TC 04** | `[1.1, 2.2, 1.1, 3.3]` | 4 | 1.1 | 2 | Floating point (double) frequency check |
| **TC 05** | `[99]` | 1 | 99 | 1 | Single element array (Best case) |
| **TC 06** | `[10, 10, 10, 10]` | 4 | 10 | 4 | All elements match the target |
PROGRAM3:
| Test Case ID | Array Data (T) | Size | Target (T) | Expected Output | Purpose |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **TC 01** | `[10, 20, 30, 10, 30, 40, 10, 40, 10]` | 9 | 40 | 6 | Standard search (1-based index) |
| **TC 02** | `[10, 20, 30, 40]` | 4 | 10 | 1 | First element search (Best Case) |
| **TC 03** | `[10, 20, 30, 40]` | 4 | 40 | 4 | Last element search (Worst Case) |
| **TC 04** | `['A', 'B', 'C', 'D']` | 4 | 'C' | 3 | Character type data search |
| **TC 05** | `[10, 20, 30]` | 3 | 50 | 4 | **Element not found** (Returns iSize + 1) |
| **TC 06** | `[10.5, 20.1, 30.7]` | 3 | 20.1 | 2 | Floating point search |
PROGRAM4:
| Test Case ID | Array Data (T) | Size | Target (T) | Expected Output | Purpose |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **TC 01** | `[10, 20, 30, 10, 30, 40, 10, 40, 10]` | 9 | 40 | 8 | Standard search for last occurrence (1-based) |
| **TC 02** | `[10, 20, 30, 10, 30, 40, 10, 40, 10]` | 9 | 10 | 9 | Target present at the very last index |
| **TC 03** | `[10, 20, 30]` | 3 | 50 | 0 | **Element not found** (Returns initial iPos value) |
| **TC 04** | `['X', 'Y', 'Z', 'X']` | 4 | 'X' | 4 | Character type data: last occurrence check |
| **TC 05** | `[5.5, 6.2, 5.5, 9.1]` | 4 | 5.5 | 3 | Floating point data: last occurrence check |
| **TC 06** | `[10, 10, 10, 10]` | 4 | 10 | 4 | All elements identical: should return last position |
PROGRAM5:
| Test Case ID | Array Data (T) | Size | Expected Output | Purpose |
| :--- | :--- | :--- | :--- | :--- |
| **TC 01** | `[10, 20, 30, 40, 50]` | 5 | `[50, 40, 30, 20, 10]` | Standard odd-sized integer array |
| **TC 02** | `[10, 20, 30, 40]` | 4 | `[40, 30, 20, 10]` | Standard even-sized integer array |
| **TC 03** | `['A', 'B', 'C']` | 3 | `['C', 'B', 'A']` | Character array reversal |
| **TC 04** | `[99]` | 1 | `[99]` | Single element (Edge Case) |
| **TC 05** | `[1.1, 2.2, 3.3]` | 3 | `[3.3, 2.2, 1.1]` | Floating point array reversal |
| **TC 06** | `[10, 20, 10]` | 3 | `[10, 20, 10]` | Palindromic array (Should remain same) |    
