/*
================================================================
    SHALLOW AND DEEP COPYING
================================================================

1. Define a shallow copy constructor for a non-owning view. Preserve the original target,
   including a null view.
2. Define a deep copy constructor. A nonempty copy must own an independent integer of equal
   value. Preserve empty state.
3. Define deep copy assignment. Handle self-assignment, replacement and assignment from an
   empty owner.
0. Exit.
*/

#include <iostream>
#include <memory>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

struct ReadingView {
    int* value = nullptr;
    ReadingView() = default;
    ReadingView(const ReadingView& other);
};

struct Reading {
    unique_ptr<int> value;
    Reading() = default;
    Reading(const Reading& other);
    Reading& operator=(const Reading& other);
};

// 1. Define a shallow copy constructor for a non-owning view. Preserve the original target,
//    including a null view.
ReadingView::ReadingView(const ReadingView& other) {
    // TODO: Implement this exercise.
    lab::pending();
}

// 2. Define a deep copy constructor. A nonempty copy must own an independent integer of
//    equal value. Preserve empty state.
Reading::Reading(const Reading& other) {
    // TODO: Implement this exercise.
    lab::pending();
}

// 3. Define deep copy assignment. Handle self-assignment, replacement and assignment from
//    an empty owner.
Reading& Reading::operator=(const Reading& other) {
    // TODO: Implement this exercise.
    lab::pending();
    return *this;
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
        cout << "[1] ReadingView\n";
        cout << "Define a shallow copy constructor for a non-owning view. Preserve the original "
                "target, including a null view.\n";
        {
            int data = 8;
            ReadingView a;
            a.value = &data;
            ReadingView b(a);
            bool observed = b.value == &data && a.value == &data;
            lab::check("alias of a live value", observed, true);
        }
        {
            ReadingView a;
            ReadingView b(a);
            bool observed = b.value == nullptr;
            lab::check("null view", observed, true);
        }
        break;
    }
    case 2: {
        cout << "[2] Reading\n";
        cout << "Define a deep copy constructor. A nonempty copy must own an independent integer "
                "of equal value. Preserve empty state.\n";
        {
            Reading a;
            a.value = make_unique<int>(8);
            Reading b(a);
            bool observed = a.value && b.value && *b.value == 8 &&
                            *a.value == 8 && a.value.get() != b.value.get();
            lab::check("independent copy of 8", observed, true);
        }
        {
            Reading a;
            Reading b(a);
            bool observed = !a.value && !b.value;
            lab::check("empty owner", observed, true);
        }
        break;
    }
    case 3: {
        cout << "[3] operator=\n";
        cout << "Define deep copy assignment. Handle self-assignment, replacement and assignment "
                "from an empty owner.\n";
        {
            Reading a, b;
            a.value = make_unique<int>(4);
            b.value = make_unique<int>(7);
            b = a;
            bool observed = a.value && b.value && *b.value == 4 &&
                            *a.value == 4 && a.value.get() != b.value.get();
            lab::check("replace 7 with copy of 4", observed, true);
        }
        {
            Reading a;
            a.value = make_unique<int>(3);
            a = a;
            bool observed = a.value && *a.value == 3;
            lab::check("self-assign 3", observed, true);
        }
        {
            Reading a, b;
            b.value = make_unique<int>(9);
            b = a;
            bool observed = !b.value;
            lab::check("assign empty", observed, true);
        }
        break;
    }
    }
}

void menu() {
    cout << "\nShallow and deep copying\n"
         << "  1. ReadingView\n"
         << "  2. Reading\n"
         << "  3. operator=\n"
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
