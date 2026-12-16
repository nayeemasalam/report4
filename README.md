# report4
# DNA Pattern Matching Using KMP Algorithm

## Overview
A C program that implements the Knuth–Morris–Pratt (KMP) algorithm to find all occurrences of a pattern in both linear and circular DNA sequences.

## Features
- Linear pattern matching.
- Circular pattern matching.
- Detects overlapping occurrences.
- Uses LPS (Longest Proper Prefix which is also a Suffix) array.
- Reads input from a file (`input.txt`).
- Uses 0-based indexing.

## Algorithm
- Knuth–Morris–Pratt (KMP) – Implemented.
- Rabin–Karp – Theoretically explored and compared with KMP.

## Input Format
The first line contains the DNA sequence, and the second line contains the pattern.

```text
ATATAT
ATA
```

## Output

```text
Linear Matching: 0 2
Circular Matching: 0 2 4
```

## Complexity Analysis

| Complexity | KMP |
|---|---|
| Time | O(n + m) |
| Space | O(m) |

## Technologies
- Language: C
- Concepts: String Matching, LPS Array, File Handling.

## How to Run

```bash
gcc main.c -o main
./main
```

Make sure `input.txt` is in the same working directory.

## Author
**Nayeema Salam**
