/*
================================================================
    POINTER ARITHMETIC AND ARRAYS
================================================================

All nonempty range examples use the array shown in the test fixture. Only access live
elements.

1. Use pointer arithmetic to read a valid index. Return -1 for any invalid position or null.
2. Return the total of a valid half-open range within one array. Never read the end
   position.
3. Double the first length small integers in place. Zero length must leave the array
   unchanged.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Use pointer arithmetic to read a valid index. Return -1 for any invalid position or
//    null.
int elementAt(const int* start, int length, int index) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the total of a valid half-open range within one array. Never read the end
//    position.
long long spanTotal(const int* first, const int* last) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Double the first length small integers in place. Zero length must leave the array
//    unchanged.
void doubleRange(int* first, int length) {
    // TODO: Implement this exercise.
    lab::pending();
}

// Console and test support. A placeholder is never compared with an answer.
namespace lab {
bool waiting = false;
int passed = 0;
int failed = 0;
int skipped = 0;

void pending() {
    waiting = true;
}

template <typename T>
void print(const T& value) {
    cout << value;
}

void print(const string& value) {
    cout << '"' << value << '"';
}

void print(const vector<int>& values) {
    cout << '[';
    for (size_t i = 0; i < values.size(); ++i) {
        if (i != 0) cout << ", ";
        cout << values[i];
    }
    cout << ']';
}

template <typename T>
void result(const T& value) {
    if (waiting) cout << "PENDING";
    else print(value);
    cout << '\n';
    waiting = false;
}

template <typename T>
void check(const char* input, const T& actual, const T& expected) {
    cout << input << " -> expected ";
    print(expected);
    if (waiting) {
        cout << " | PENDING\n";
        ++skipped;
    } else if (actual == expected) {
        cout << " | PASS\n";
        ++passed;
    } else {
        cout << " | FAIL, got ";
        print(actual);
        cout << '\n';
        ++failed;
    }
    waiting = false;
}

int summary() {
    cout << "Cases: " << passed << " passed, " << failed << " failed, "
         << skipped << " pending\n";
    if (failed) return 1;
    return skipped ? 2 : 0;
}

bool read(const char* prompt, string& value) {
    cout << prompt << ": ";
    return static_cast<bool>(getline(cin, value));
}

template <typename T>
bool read(const char* prompt, T& value) {
    string line;
    while (read(prompt, line)) {
        istringstream input(line);
        char extra;
        if ((input >> value) && !(input >> extra)) return true;
        cout << "Enter one integer.\n";
    }
    return false;
}

} // namespace lab

// Sample inputs and expected results. Add your own cases here.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] elementAt\n";
        cout << "Use pointer arithmetic to read a valid index. Return -1 for any invalid "
                "position or null.\n";
        {
            int a[] = {6, 2, 9};
            lab::check("[6,2,9], 3, 2", elementAt(a, 3, 2), 9);
        }
        {
            int a[] = {6, 2, 9};
            lab::check("[6,2,9], 3, 3", elementAt(a, 3, 3), -1);
        }
        {
            int a[] = {6, 2, 9};
            lab::check("[6,2,9], 3, -1", elementAt(a, 3, -1), -1);
        }
        break;
    }
    case 2: {
        cout << "[2] spanTotal\n";
        cout << "Return the total of a valid half-open range within one array. Never read the "
                "end position.\n";
        {
            int a[] = {3, 2, 5, 1};
            lab::check("start index 1, end index 4", spanTotal(a + 1, a + 4), 8LL);
        }
        {
            int a[] = {3, 2, 5, 1};
            lab::check("start 0, end 0", spanTotal(a, a), 0LL);
        }
        break;
    }
    case 3: {
        cout << "[3] doubleRange\n";
        cout << "Double the first length small integers in place. Zero length must leave the "
                "array unchanged.\n";
        {
            int a[] = {2, -1, 3};
            int n = 2;
            doubleRange(a, n);
            lab::check("[2,-1,3], 2", vector<int>{a[0], a[1], a[2]}, {4, -2, 3});
        }
        {
            int a[] = {2, -1, 3};
            int n = 0;
            doubleRange(a, n);
            lab::check("[2,-1,3], 0", vector<int>{a[0], a[1], a[2]}, {2, -1, 3});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nPointer arithmetic and arrays\n"
         << "  1. elementAt\n"
         << "  2. spanTotal\n"
         << "  3. doubleRange\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 3;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    const bool custom = argc == 2 && string(argv[1]) == "--input";
    if (argc != 1 && !custom) {
        cerr << "Usage: program [--test | --input]\n";
        return 64;
    }
    while (true) {
        menu();
        int choice;
        if (!lab::read("Choice", choice) || choice == 0) return 0;
        if (choice < 1 || choice > count) {
            cout << "Invalid choice.\n";
            continue;
        }
        examples(choice);
    }
}
