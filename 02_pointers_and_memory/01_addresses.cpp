/*
================================================================
    ADDRESSES, DEREFERENCING AND REFERENCES
================================================================

1. Read the pointed-to integer. Return -1 for null.
2. Return the address of the caller-owned integer.
3. Reassign the caller pointer to destination. Do not modify either integer. Allow null.
4. Apply a signed adjustment through a reference.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Read the pointed-to integer. Return -1 for null.
int readPointer(const int* address) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the address of the caller-owned integer.
int* addressOf(int& number) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Reassign the caller pointer to destination. Do not modify either integer. Allow null.
void retarget(int*& cursor, int* destination) {
    // TODO: Implement this exercise.
    lab::pending();
}

// 4. Apply a signed adjustment through a reference.
void credit(int& account, int amount) {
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
        cout << "[1] readPointer\n";
        cout << "Read the pointed-to integer. Return -1 for null.\n";
        {
            int value = 17;
            (void)value;
            lab::check("address of 17", readPointer(&value), 17);
        }
        {
            int value = 17;
            (void)value;
            lab::check("nullptr", readPointer(nullptr), -1);
        }
        break;
    }
    case 2: {
        cout << "[2] addressOf\n";
        cout << "Return the address of the caller-owned integer.\n";
        {
            int n = 4;
            lab::check("4, matches original address", addressOf(n) == &n, true);
        }
        {
            int n = -5;
            lab::check("-5, matches original address", addressOf(n) == &n, true);
        }
        break;
    }
    case 3: {
        cout << "[3] retarget\n";
        cout << "Reassign the caller pointer to destination. Do not modify either integer. Allow "
                "null.\n";
        {
            int a = 2, b = 5; int* p = &a; int* target = &b;
            int before = a;
            retarget(p, target);
            lab::check("2 to 5", p == target && a == before && b == 5, true);
        }
        {
            int a = 0, b = 5; int* p = &a; int* target = nullptr;
            int before = a;
            retarget(p, target);
            lab::check("0 to null", p == target && a == before && b == 5, true);
        }
        break;
    }
    case 4: {
        cout << "[4] credit\n";
        cout << "Apply a signed adjustment through a reference.\n";
        {
            int value = 4;
            credit(value, 3);
            lab::check("4 plus 3", value, 7);
        }
        {
            int value = -3;
            credit(value, 3);
            lab::check("-3 plus 3", value, 0);
        }
        break;
    }
    }
}

void menu() {
    cout << "\nAddresses, dereferencing and references\n"
         << "  1. readPointer\n"
         << "  2. addressOf\n"
         << "  3. retarget\n"
         << "  4. credit\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 4;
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
