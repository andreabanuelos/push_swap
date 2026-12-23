# push_swap

![42](https://img.shields.io/badge/42-Urduliz-000000)
![C](https://img.shields.io/badge/C-99-A8B9CC)

Sort a list of integers using **two stacks** and a small set of operations,
in as few moves as possible. The program prints the list of operations;
the challenge is the algorithm.

```bash
$ ./push_swap 3 2 1
sa
rra
```

## Operations

| | Stack A | Stack B | Both |
| --- | --- | --- | --- |
| Swap the top two | `sa` | `sb` | `ss` |
| Push the top to the other stack | `pa` (B → A) | `pb` (A → B) | |
| Rotate (top goes to the bottom) | `ra` | `rb` | `rr` |
| Reverse rotate (bottom goes to the top) | `rra` | `rrb` | `rrr` |

## Algorithm

- **2–5 numbers**: hand-written optimal cases.
- **More than 5**:
  1. Find the **longest increasing subsequence (LIS)** of stack A — those numbers are
     already in order, so they stay in A.
  2. Push every other number to B.
  3. For each number in B, calculate the **cost** of moving it to its correct place in A
     (rotations needed in A and in B, combining them with `rr`/`rrr` when both go the same way).
  4. Move the cheapest one, and repeat until B is empty.
  5. Rotate A until the smallest number is on top.

## Results

Measured with random inputs and a checker that replays the moves:

| Numbers | Average moves | Worst case |
| --- | --- | --- |
| 100 | ~580 | 649 |
| 500 | ~5260 | 5492 |

No memory leaks under Valgrind.

## Usage

```bash
make
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"    # also accepts a single quoted string
```

Invalid input (non-numbers, duplicates, values outside `int`) prints `Error`.

Compiled with `-Wall -Wextra -Werror` and written following the 42 Norm.
