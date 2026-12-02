# Queue Examples (C++)

Six small programs that practice the basic queue operations: `enqueue`, `dequeue`, `isEmpty` and `isFull`. Each example is a separate function in `queue_examples.cpp`, and `main()` runs them one after another.

## Files

| File | Description |
|------|-------------|
| `queue_examples.cpp` | Queue class and the six example functions |
| `README.md` | This file |

## How to compile and run

```bash
g++ queue_examples.cpp -o queue_examples
./queue_examples
```

On Windows the run command is `queue_examples.exe`.

## The Queue class

The class in the file is a simple array-based circular queue.

| Method | What it does |
|--------|--------------|
| `Queue(int size)` | Creates a queue that holds up to `size` elements |
| `enqueue(int value)` | Adds a value at the rear. Prints an overflow message if the queue is full |
| `int dequeue()` | Removes and returns the front value. Prints an underflow message if the queue is empty |
| `isEmpty()` | Returns true if the queue has no elements |
| `isFull()` | Returns true if the queue is at capacity |

If you have your own queue class, delete this one and keep the example functions. Only the method names need to match.

## Examples

| # | Task | Queue size |
|---|------|-----------|
| 1 | Enqueue 10, 20, 30, 40 with a loop, then dequeue until empty and print each value | 5 |
| 2 | Enqueue 5, 10, 15, dequeue two and print them, then enqueue 20 | 4 |
| 3 | Enqueue the squares 1, 4, 9, 16, 25 with a loop, try to enqueue 36, then dequeue everything | 6 |
| 4 | Enqueue 2, 4, 6, 8, dequeue all and print their sum | 5 |
| 5 | Enqueue 3, 6, 9, 12, dequeue two, then print whether the queue is empty | 5 |
| 06 | Loop from 1 to 8, enqueue only the even numbers, then dequeue all and print them | 5 |

**Note on Example 3:** a queue of size 6 can hold 36, so it does not overflow at that step. The code has an extra `enqueue(49)` to show the overflow message. Remove that line if you want it exactly as the task is written.

## Expected output

```
--- Example 1 ---
10 20 30 40 

--- Example 2 ---
5
10

--- Example 3 ---
Queue overflow: cannot enqueue 49
1 4 9 16 25 36 

--- Example 4 ---
Sum = 20

--- Example 5 ---
3
6
Queue is not empty

--- Example 06 ---
2 4 6 8 
```
