# DSA Practice in C++

A small collection of C++ problem-solving notes covering arrays, strings, and different ways to approach pair and triplet sums. The source files keep earlier attempts alongside comments about possible improvements.

**Current state:** all algorithm snippets are commented out. Each file has its own `main()` that returns immediately, so the programs currently take no input and produce no output.

## Exercises

| File | Problem | What is in the file |
| --- | --- | --- |
| [`aLC_2529.cpp`](aLC_2529.cpp) | Maximum Count of Positive Integer and Negative Integer | An unfinished approach for a sorted array, with notes around signs and finding the position of zero. |
| [`aLC_countvowelsinasubstring.cpp`](aLC_countvowelsinasubstring.cpp) | Maximum Number of Vowels in a Substring of Given Length | Notes on checking each substring and an incomplete attempt to update a vowel count as a window moves. |
| [`bLC_twosum.cpp`](bLC_twosum.cpp) | Two Sum | A pair-search snippet that collects indices, followed by brief notes on sorting with two pointers and hashing. Those alternatives are not implemented. |
| [`LC_3sum.cpp`](LC_3sum.cpp) | 3Sum | Several attempts at finding triplets that sum to zero, plus a complete commented reference method using sorting, two pointers, and duplicate skipping. |

## Main ideas

The most detailed exercise is 3Sum. Its reference method sorts the input, fixes one value, and moves two pointers through the remaining values to find a zero sum. Repeated values are skipped to avoid returning the same triplet more than once. The search takes O(n²) time and sorts the input vector in place.

The other files capture shorter exercises and unfinished approaches. Together, the notes touch on brute-force searches, sliding windows, sorting, duplicate handling, and the difference between returning array indices and returning values.

## Compile and run

Use a C++ compiler such as GCC. No external libraries or build system are needed. Compile one source file at a time because every file defines its own `main()`.

For example, from the repository directory on Windows with GCC available in PowerShell:

```powershell
g++ -std=c++11 -Wall -Wextra LC_3sum.cpp -o three_sum.exe
.\three_sum.exe
```

On Linux or macOS with `g++` available:

```sh
g++ -std=c++11 -Wall -Wextra LC_3sum.cpp -o three_sum
./three_sum
```

Both commands run the empty entry point and exit without displaying a result. Replace `LC_3sum.cpp` with another filename from the table to compile that file instead.

## Working with the snippets

To try an algorithm, select the relevant commented function or class, enable that section, and add a call with test data in `main()`. Several sections are incomplete or contain errors, so uncommenting an entire file is not sufficient. Sorting and `lower_bound` require `<algorithm>`; snippets using vectors or strings should also include `<vector>` or `<string>` as appropriate.

There are no automated tests, input prompts, or example datasets in this repository. Test-case counts mentioned in source comments are historical notes, not a test suite. The files preserve intermediate attempts and should be read with that context.
