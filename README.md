*This project has been created as part of the 42 curriculum by andrefe2, ana-cmar.*

<div align="center">
<p align="center">
  <img src="https://imgur.com/GOKLr3o.png" width="400" alt="PushSwap">
</p>
</div>
<br>
<picture>
  <img src="https://i.imgur.com/IfDbu99.png" alt="Description" width="250">
</picture>
<br> <br>

Imagine having two stacks of numbers and a limited set of moves to put them in the correct order. You cannot simply sort them however you want — every move must follow a specific set of rules.

That's the idea behind **Push Swap**! Push Swap is a project focused on sorting data using two stacks and a limited set of predefined operations. The goal is to sort a sequence of integers in ascending order using the smallest possible number of operations.

The project works with two stacks, A and B. Initially, all numbers are placed in stack A, while stack B starts empty. By applying operations such as swapping, pushing and rotating elements, the numbers must be rearranged until stack A is sorted and stack B is empty.

The real challenge is not simply finding a way to sort the numbers, but developing an efficient algorithm that minimizes the number of operations required.

Beyond sorting, Push Swap is an exercise in algorithm design, data structures, problem-solving and understanding how different operations can be combined to achieve an efficient result.

<div align="center">
	<picture>
	<img src="https://imgur.com/fR5Vrbs.png"
		alt="Push Overview"
		width="200"
		align="left">
	</picture>
</div>
<br> <br> <br> <br> <br> <br>

The project is organized into several stages, each responsible for a specific part of the sorting process.

| Stage | Files | Description |
|---|---|---|
| **1. Project Configuration** | `Makefile` | Defines the compilation rules, compiler flags, source files and build commands used to generate the executable. |
| **2. Header & Declarations** | `push_swap.h` | Contains the shared function prototypes, data structures, type definitions, macros and necessary library inclusions used across the project. |
| **3. Parsing & Validation** | `parse_flags.c`, `parse_number.c`, `parse_check.c`, `parse_tokens.c`, `ft_split.c` | Handles input arguments, parses optional flags, extracts numbers and validates the input, checking for invalid values and duplicates. |
| **4. Utilities & Data Structures** | `str_utils.c`, `list_utils.c` | Provides string and linked list utility functions used throughout the project. |
| **5. Stack Initialization** | `build_list.c` | Creates and initializes the stacks using the parsed numbers. |
| **6. Stack Operations** | `operations_s.c`, `operations_p.c`, `operations_r.c`, `operations_rr.c` | Implements the swap, push, rotate and reverse rotate operations used to manipulate both stacks. |
| **7. Sorting Algorithms** | `simple_sort.c`, `medium_sort.c`, `complex_sort.c`, `adaptive_sort.c`, `sort_utils.c` | Implements the different sorting strategies and the utility functions required to organize the numbers efficiently. |
| **8. Benchmarking** | `bench.c`, `bench_utils.c` | Handles performance analysis, including operation counting and benchmark-related information. |
| **9. Program Execution** | `main.c`, `main_utils.c` | Coordinates the program flow, connects the different components and manages the execution of the selected sorting strategy. |

<br>
<picture>
  <img src="https://imgur.com/C2XD63u.png" alt="Contributions" width="250">
</picture>
<br><br>
**Every part of this project was a shared effort.**

We developed this project together, sharing responsibilities and participating equally throughout the entire process.

To organize our workflow, we used **Trello**, a project management platform that helped us list, organize and track all the tasks we needed to complete. We divided the project into smaller stages and followed a planned order, working through each part before moving on to the next.

We organized our development into the following stages:

1. **Parsing:** Parse flags, numbers, checks, tokens and split. *(Git commits: Ana)*
2. **Utilities and Data Structures:** Utility functions, strings and lists. *(Git commits: Ana and André)*
3. **Stack Setup:** Building the stacks and implementing the operations. *(Git commits: Ana and André)*
4. **Sorting Algorithms:** Simple, Medium, Complex and Adaptive strategies. *(Git commits: Ana)*
5. **Benchmarking:** Benchmark functionality and benchmark utilities. *(Git commits: André)*
6. **Program Integration:** Main function and main utilities. *(Git commits: André)*

Throughout each stage, we worked together to discuss solutions, make implementation decisions, test our code and solve problems. We followed our Trello task list to keep track of our progress and ensure that we completed each stage in an organized way.

**Regarding Git contributions:** The names above identify who authored the corresponding commits. They do not represent an individual division of responsibilities, as the development itself was always collaborative.

This collaborative process allowed us to learn from each other and take shared responsibility for every part of the project.
<br><br>
<picture>
  <img src="https://imgur.com/3DZUGol.png" alt="Algorithm" width="220">
</picture>
<br><br>

### Simple — Selection Sort Adaptation (O(n²))

For our simple algorithm, we chose a Selection Sort adaptation based on repeatedly extracting the minimum element.

We search for the smallest value in stack A, move it to the top and transfer it to stack B. We repeat this process until only three elements remain in A. These are then sorted using swaps and rotations. Finally, we move all elements from B back to A, resulting in an ascending order.

**Why we chose it:**

We chose this approach because it is straight forward to implement using the operations available in Push Swap. Extracting the minimum element at each iteration gives us a predictable sorting process, while handling the final three elements separately avoids unnecessary operations.

It is particularly suitable for small input sizes, where a more complex algorithm would introduce unnecessary overhead.

<br><br>
### 2. Medium Algorithm — Chunk Sort (O(n√n))

For our medium algorithm, we chose a Chunk Sort approach. Instead of sorting all elements at once, we divide them into smaller groups based on their indexed values.

The chunk size is calculated using twice the integer square root of the total number of elements. We process each chunk by finding its elements in stack A and transferring them to stack B. During this process, we use rotations to organize the elements in B and make the reconstruction phase easier.

Once all chunks have been processed, we repeatedly move the largest element from B back to A until B is empty.

**Why we chose it:**

We chose Chunk Sort because dividing the input into smaller groups provides a structured way to organize elements using the two available stacks. The square-root-based chunk size allows the groups to scale with the input size, making this approach suitable for medium-sized inputs.

It also gives us control over how elements are distributed between the stacks, helping us manage the number of operations required by the sorting process.

<br><br>
### 3. Complex Algorithm — Radix Sort (LSD) (O(n log n))

For our complex algorithm, we chose an LSD Radix Sort adaptation using binary representation.

Instead of comparing the actual values, we use the normalized indexes assigned to the elements. The algorithm processes one bit at a time, starting with the least significant bit.

For each bit position, we iterate through all elements in stack A:
- If the current bit is `0`, we move the element to stack B using `pb`.
- If the current bit is `1`, we rotate stack A using `ra`.

After processing all elements for the current bit, we move everything from B back to A using `pa`. We repeat this process for every bit required to represent the indexes.

**Why we chose it:**

We chose Radix Sort because it avoids repeated comparisons between elements and instead organizes them by processing their binary representation. Using normalized indexes makes the sorting process independent of the original values and allows us to handle larger inputs systematically.

Its predictable structure and scalability make it a suitable choice for the complex algorithm category.


<br><br>
### 4. Adaptive Sort — Disorder-Based Strategy Selection

For our adaptive strategy, we implemented a mechanism that evaluates the initial disorder of stack A and selects the most suitable sorting algorithm.

First, we calculate the disorder level by comparing every element with the elements that follow it. We count how many pairs are out of ascending order and divide that number by the total number of pairs. This produces a value between 0 and 1, representing how disorganized the stack is.

Based on the input size and the calculated disorder, we select one of our three sorting strategies:

| Condition | Selected Strategy |
|---|---|
| `size <= 5` or `disorder < 0.2` | Simple Sort |
| `disorder < 0.5` | Medium Sort |
| Otherwise | Complex Sort |

<br>
By considering both input size and disorder, we aim to select a strategy that reduces unnecessary operations and improves overall sorting performance.
<br><br>
<br>
<picture>
  <img src="https://imgur.com/Fu6odvY.png" alt="Instruction" width="240">
</picture>
<br> <br>
To get started with the project, follow these steps.
<br><br>

**Clone the repository and navigate to its directory:**

```bash
git clone git@vogsphere.42porto.com:vogsphere/intra-uuid-e6beff32-2901-4475-a79c-7fef13137adf-7837988-andrefe2 PushSwap
cd PushSwap
```

**Compile the project:**

```bash
make
```

This generates the `push_swap` executable.

### Usage Examples

**Basic execution:**

```bash
./push_swap 5 4 3 2 1
```

**Sorting with flags:**

```bash
ARG="4 67 3 87 23"; ./push_swap --adaptive $ARG
```

**Benchmark mode:**

```bash
./push_swap --bench 10 4 6 2 -1 2>bench.txt >/dev/null && cat bench.txt
```

Displays benchmark information to analyse the sorting performance.


<br>
<picture>
  <img src="https://imgur.com/NydW4mR.png" alt="Resources" width="220">
</picture>

During development, we consulted different resources to understand the project requirements and explore the sorting algorithms used in our implementation.

- **42 Subject:** — Project requirements, stack operations and evaluation criteria.
- **VisuAlgo – Sorting** — Visual explanations of sorting algorithms.
- **Peers:** Discussions and knowledge sharing with fellow students helped clarify concepts, compare approaches and identify potential improvements.

<br>
We used AI as a learning and research tool throughout the project, mainly to clarify unfamiliar concepts and better understand the logic behind our implementations.

In particular, we used it to:
- Understand bitwise operations, especially the right-shift operator (`>>`) and how it can be used to inspect individual bits in our Radix Sort implementation.
- Clarify algorithmic concepts, sorting strategies and their time complexities.
- Discuss implementation approaches and understand unfamiliar programming concepts when needed.
- Review and improve the explanations and structure of this README.

AI was used as a support tool to help us understand concepts and explore possible solutions. We discussed the approaches together and made the final implementation decisions ourselves.
<br><br>
