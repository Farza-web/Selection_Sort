# Selection_Sort# Selection Sort

Selection Sort is a simple comparison-based sorting algorithm. It works by repeatedly finding the smallest element from the unsorted portion of the array and swapping it with the first unsorted element. After each pass, the sorted portion of the array grows from left to right until the entire array is sorted.

## Algorithm Steps

1. Assume the first unsorted element is the minimum.
2. Compare it with the remaining elements in the array.
3. Update the minimum index if a smaller element is found.
4. Swap the minimum element with the first unsorted element.
5. Repeat the process for the remaining unsorted elements until the array is fully sorted.

## Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n²) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

## Space Complexity

- **O(1)** (In-place sorting)

## Characteristics

- Comparison-based sorting algorithm
- In-place algorithm
- Not stable by default
- Simple and easy to understand
- Suitable for small datasets

## Example

**Input:**

```text
5 2 8 10 23 3 1 0
```

**Output:**

```text
0 1 2 3 5 8 10 23
```
