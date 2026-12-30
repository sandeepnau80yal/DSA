# cpp-dsa-lab

A C++17 placement-preparation workbook with **603 unfinished exercises** across **88 independent programs**. Each file contains a numbered brief, editable stubs, an interactive menu and normal and edge-case checks. You write every solution.

[Start with types and control flow](01_cpp_foundations/01_types_and_control.cpp) · [Track progress](PROGRESS.md) · [Find related problems](07_dsa_patterns/README.md) · [Try a mixed round](09_interview_challenges/)

## What to practise

- Write small functions and predict how value, reference and pointer parameters affect the caller.
- Reason about object lifetime, ownership and safe cleanup. Explain which allocations survive a scope.
- Select STL containers and algorithms by their interfaces, iterator requirements and operation costs.
- Build structures from scratch and test several operations on the same instance.
- Recognise a problem independently, justify an approach, and analyse worst-case time and auxiliary space.

## Repository map

Every linked directory contains numbered, standalone `.cpp` files. Each one has its own `main`. Compile one at a time. No shared source files, package manager or test framework are required.

| Directory | Programs | Exercises | Sample cases |
| --- | ---: | ---: | ---: |
| [01 · C++ foundations](01_cpp_foundations/) | 5 | 19 | 49 |
| [02 · Pointers and memory management](02_pointers_and_memory/) | 4 | 14 | 33 |
| [03 · STL containers](03_stl_containers/) | 17 | 250 | 556 |
| [04 · STL algorithms and iterators](04_algorithms_and_iterators/) | 5 | 21 | 54 |
| [05 · Data structures from scratch](05_data_structures/) | 18 | 185 | 453 |
| [06 · Searching and sorting](06_searching_and_sorting/) | 9 | 18 | 69 |
| [07 · DSA patterns](07_dsa_patterns/) | 22 | 66 | 183 |
| [08 · Object-oriented programming](08_oop/) | 5 | 15 | 35 |
| [09 · Interview challenges](09_interview_challenges/) | 3 | 15 | 47 |
| **Total** | **88** | **603** | **1,479** |

## First run

Open a terminal in the repository root. Use a C++17 compiler such as a recent GCC, Clang or MSVC. The examples put generated files in the ignored `build` directory.

### Windows · PowerShell with MinGW-w64

```powershell
New-Item -ItemType Directory -Force build | Out-Null
g++ -std=c++17 -Wall .\01_cpp_foundations\01_types_and_control.cpp -o .\build\lab.exe
.\build\lab.exe
.\build\lab.exe --test
.\build\lab.exe --input
```

### Windows · Visual Studio Developer Command Prompt

```bat
if not exist build mkdir build
cl /nologo /std:c++17 /EHsc /W3 /permissive- /Fo:build\lab.obj /Fe:build\lab.exe 01_cpp_foundations\01_types_and_control.cpp
build\lab.exe
build\lab.exe --test
build\lab.exe --input
```

### Linux · Bash

```bash
mkdir -p build
g++ -std=c++17 -Wall 01_cpp_foundations/01_types_and_control.cpp -o build/lab
./build/lab
./build/lab --test
./build/lab --input
```

Choose a number and press Enter. Enter `0` to exit before running the next command. To change lessons, substitute the path to another source file and recompile. You can also replace `g++` with `clang++`.

## Menus and tests

| Mode | Behaviour |
| --- | --- |
| No arguments | Choose an exercise to see the brief, sample inputs, expected outputs and status. Module 05 opens a live session instead. |
| `--input` | Enter custom values for entries marked `*`. Other entries use the supplied examples. Module 05 already accepts input in its normal menu. |
| `--test` | Run every case in this file without prompts. Each case prints its input and expected result. A mismatch also shows the actual result. |

For custom input, enter one argument per line. Use a single line of space-separated integers for a sequence, with a blank line for an empty sequence. Strings can contain spaces. Fixed C++ objects, pointers and reference examples use fixtures in `examples()`. Edit or extend those fixtures to try new cases.

For a first trial, run the first file with `--input`. Enter `1` for the menu choice, then `12`, `50` and `3` on separate lines. The target result is `3750` paise. The untouched program prints `PENDING`.

### How to attempt one exercise

1. Read its numbered brief and signature. Predict the result of two small inputs, including an edge case.
2. Find its `TODO` near the top. Replace the complete placeholder body, including `lab::pending()` and any placeholder return, with your own implementation. Leave other exercises pending.
3. Compile again. Use the menu to inspect that exercise, then run `--test` for the whole file. Add a case in `examples()` for a boundary you think could break your code.
4. Explain correctness and state time and auxiliary space. For cost questions, match the compact notation in the expected output. For ownership exercises, also inspect lifetimes and cleanup in a debugger. Output checks alone cannot prove memory safety.
5. Mark the corresponding box in [PROGRESS.md](PROGRESS.md) when you can reproduce and explain the result.

The runner checks the pending flag before comparing values. A stub returning `0`, `false` or an empty container remains **PENDING** even when that value happens to match the expected answer. Tests that call another pending method also stay pending.

| Test exit code | Meaning |
| ---: | --- |
| 0 | All cases passed |
| 1 | At least one case failed |
| 2 | No failures, at least one pending case |
| 64 | Unsupported command-line arguments |

A fresh checkout returns **2** from every `--test` run. The ordinary interactive menu exits with **0**. The runner reports cases, while the checklist tracks exercises. One exercise can have several cases.

### Working with a data structure

Compile [the dynamic array](05_data_structures/01_dynamic_array.cpp) with the same commands and run without flags. One object lives for the entire session. Add the private representation and implement the relevant methods yourself. If your class owns resources, revisit its default destructor. The starter classes disable copying until you define safe ownership behaviour.

Try this sequence after implementing the relevant operations. With the original stubs each selection reports `PENDING`.

| Choice | Arguments, one per line | Expected return |
| --- | --- | --- |
| 1 · initialise | none | `true` |
| 2 · insert | `0`, `9` | `true` |
| 2 · insert | `1`, `4` | `true` |
| 3 · values | none | `[9, 4]` |
| 5 · find index | `4` | `1` |
| 7 · erase | `0` | `[9]` |
| 3 · values | none | `[4]` |

Module 05 tests create fresh objects and show the calls leading to each observation. A singleton result such as `[9]` distinguishes a returned item from an empty result `[]`.

## Recommended learning order

1. **Learn the syntax.** Start with 01 and 02. Predict what each call can change. Revisit 08 as soon as constructor or ownership questions arise.
2. **Practise individual operations.** In 03, compare the interfaces of similar containers. In 04, practise ranges and algorithms.
3. **Combine operations.** Try [the nine container applications](03_stl_containers/17_applications.cpp). Explain the cost of a complete interaction.
4. **Implement from scratch.** Use 05 and 06, alongside 08 for lifetime and class design. Try sequences that cross empty, single-element and full states.
5. **Apply the idea to an unfamiliar problem.** Work through Basic, Practice and Interview in each file of 07. Then choose a timed exercise in 09 without consulting the topic list.
6. **Analyse and optimise.** Revisit a slow or incorrect attempt. Record the constraint that mattered, an input that exposed the issue and the revised costs.

Pair your current topic with [Striver’s A2Z sheet](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet) and the [LeetCode practice index](07_dsa_patterns/README.md). During Commit45, choose one achievable session goal, keep the implementation your own and revisit earlier problems without notes.

## Git workflow

Commit when you finish a meaningful piece of work. Review `git status` and `git diff`, stage only the intended files, then check `git diff --cached`. Keep related cases and progress updates with the implementation.

Use `type(scope): concise action` for the subject. These are examples for future work.

- `feat(vector): implement indexed removal`
- `test(queue): cover repeated removal from an empty queue`
- `fix(trie): preserve words with a shared prefix`
- `docs(progress): record completed pointer exercises`

No commits, streak updates or completion marks are generated automatically.
