*This project has been created as part of the 42 curriculum by joaocast.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a restricted set of operations. The program prints the operations that sort stack `a` in ascending order (smallest on top), and the goal is to use as few of them as possible.

The operations used by this program are:

| Operation | Effect |
|---|---|
| `pa` / `pb` | Move the top element of `b` to `a` / of `a` to `b` |
| `ra` / `rb` | Rotate `a` / `b` up: the top element goes to the bottom |
| `rra` / `rrb` | Rotate `a` / `b` down: the bottom element goes to the top |

The project implements four strategies: a simple one, a medium one, a complex one, and an adaptive one that picks among the other three according to how disordered the input is. Stacks are implemented as linked lists.

## Instructions

### Compilation

```bash
make          # build push_swap
make clean    # remove object files
make fclean   # remove object files and the binary
make re       # rebuild from scratch
```

### Execution

```bash
./push_swap [--simple | --medium | --complex | --adaptive] <integers>
```

The integers can be given as separate arguments, as a quoted string, or both. The strategy selector is optional and must come first. Without it, `--adaptive` is used.

```bash
./push_swap 3 2 1
./push_swap "5 1 4 2 3"
./push_swap --complex 9 8 7 6 5
```

An already sorted list produces no output. Arguments that are not integers, duplicates and values outside the `int` range print `Error` on standard error.

### Checking the result

```bash
ARG=$(seq -1000 1000 | shuf -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG   # should print OK
./push_swap $ARG | wc -l                  # number of operations
```

## Algorithms

Complexity is measured in the **number of push_swap operations**, for `n` elements.

The medium and complex strategies work on **indexes** instead of raw values: each element is given its rank (0 for the smallest, `n - 1` for the largest). This handles negative and widely spread values in the same way. Computing the ranks takes CPU time but produces no operations.

### Simple: minimum extraction, O(n²)

1. Find the smallest value in `a`.
2. Bring it to the top with `ra` or `rra`, whichever side is shorter.
3. Push it to `b`, and repeat until what remains in `a` is sorted.
4. Push everything back with `pa`.

**Justification:** it is an adaptation of selection sort, easy to implement and to verify, and cheap for small inputs.

**Complexity:** up to `n` extractions, each needing at most about `n / 2` rotations, so O(n²).

### Medium: range-based sorting, O(n√n)

The range is `1.4 × √n` (integer arithmetic).

**Phase 1, `a` to `b`.** A counter `i` holds the number of elements already pushed. For the top of `a`:
- if `index <= i + range`, push it to `b`; if also `index <= i`, rotate `b` so that it goes to the bottom;
- otherwise, rotate `a`.

The window of accepted indexes slides up as `i` grows. `b` ends up with the largest elements near its two ends and the smallest in the middle.

**Phase 2, `b` to `a`.** Find the largest index left in `b`, bring it to the top with `rb` or `rrb` (shorter side) and `pa` it.

**Justification:** accepting a window of values, instead of one exact value, avoids long searches in `a` while keeping `b` organised enough to empty it cheaply. A window proportional to √n balances the two phases.

**Complexity:** phase 1 needs on the order of `n / range = O(√n)` passes over `a`, each of O(n) operations. In phase 2 the next maximum is expected within O(range) of one end of `b`. Both phases are therefore O(n√n).

### Complex: LSD radix sort, O(n log n)

For each bit of the indexes, from the least significant to the most significant:
1. Look at each of the `n` elements once: if the bit is 0, `pb`; if it is 1, `ra`.
2. Push everything back with `pa`.

**Justification:** radix sort maps naturally onto two stacks (one per bit value), is stable, needs no comparisons between elements, and its operation count does not depend on the input order.

**Complexity:** there are ⌈log₂ n⌉ passes and each costs at most 2n operations, so O(n log n).

### Adaptive

The disorder of the input is the fraction of pairs that are in the wrong order:

```
disorder = inverted pairs / total pairs
```

0 means sorted and 1 means sorted in reverse.

| Disorder | Strategy | Reasoning |
|---|---|---|
| `< 0.2` | simple | Few pairs are out of order, and the algorithm stops extracting as soon as the rest of `a` is sorted |
| `>= 0.2` and `< 0.5` | medium | Partial order is not enough for minimum extraction, and range sorting stays efficient |
| `>= 0.5` | complex | Heavily disordered input, where the O(n log n) bound is predictable |

**Limitation:** low disorder does not always mean few operations for the simple strategy. If the misplaced elements are among the largest values, almost every element is still extracted, and the cost remains O(n²).

### Measured results

Operations on random inputs:

| Strategy | 100 elements | 500 elements |
|---|---|---|
| simple | about 1500 | about 32000 |
| medium | about 570 | about 5000 |
| complex | 1084 | 6784 |

## Resources

- [Sorting algorithm (Wikipedia)](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Selection sort (Wikipedia)](https://en.wikipedia.org/wiki/Selection_sort)
- [Radix sort (Wikipedia)](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversions, the basis of the disorder metric (Wikipedia)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
- [Big O notation (Wikipedia)](https://en.wikipedia.org/wiki/Big_O_notation)

### Use of AI

An AI assistant (Claude, by Anthropic) was used for:
- explaining the subject requirements and concepts such as range sorting, radix sort and bit shifting;
- debugging compilation errors and logic bugs (`medium.c`, `complex.c`, `adaptive.c`, `main`);
- testing copies of the project with the checker and measuring operation counts;
- drafting this README.