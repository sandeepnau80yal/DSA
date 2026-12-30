/*
================================================================
    TOPOLOGICAL SORTING
================================================================

Vertices are 0 to n-1. Edges are consecutive endpoint pairs. Use valid vertex ids unless
explicitly asked about an empty graph. Each pair a,b requires finishing a before starting b.

1. Basic - Can every unit be completed while respecting all prerequisites?
2. Practice - Report the lexicographically smallest valid completion order, or empty if
   impossible.
3. Interview - Each unit takes its given positive number of days. Any number may run
   concurrently. Give the earliest completion time for all units or -1 on a cycle. Here n is
   the number of durations.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Can every unit be completed while respecting all prerequisites?
bool completionPossible(int n, const vector<int>& edges) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Report the lexicographically smallest valid completion order, or empty if
//    impossible.
vector<int> unitOrder(int n, const vector<int>& edges) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each unit takes its given positive number of days. Any number may run
//    concurrently. Give the earliest completion time for all units or -1 on a cycle. Here n
//    is the number of durations.
int graduation(const vector<int>& duration, const vector<int>& edges) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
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

bool read(const char* prompt, vector<int>& values) {
    string line;
    while (read(prompt, line)) {
        istringstream input(line);
        values.clear();
        int number;
        while (!input.eof() && (input >> ws) && !input.eof() && (input >> number)) {
            values.push_back(number);
        }
        if (input.eof() && !input.fail()) return true;
        cout << "Use space-separated integers or an empty line.\n";
    }
    return false;
}
} // namespace lab

// Sample inputs and expected results. Add your own cases here.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] completionPossible\n";
        cout << "Basic - Can every unit be completed while respecting all prerequisites?\n";
        lab::check("3, {0, 1, 1, 2}", completionPossible(3, {0, 1, 1, 2}), true);
        lab::check("2, {0, 1, 1, 0}", completionPossible(2, {0, 1, 1, 0}), false);
        lab::check("0, {}", completionPossible(0, {}), true);
        break;
    }
    case 2: {
        cout << "[2] unitOrder\n";
        cout << "Practice - Report the lexicographically smallest valid completion order, or "
                "empty if impossible.\n";
        lab::check("4, {1, 2, 0, 2}", unitOrder(4, {1, 2, 0, 2}), vector<int>{0, 1, 2, 3});
        lab::check("1, {0, 0}", unitOrder(1, {0, 0}), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] graduation\n";
        cout << "Interview - Each unit takes its given positive number of days. Any number may "
                "run concurrently. Give the earliest completion time for all units or -1 on a "
                "cycle. Here n is the number of durations.\n";
        lab::check("{3, 5, 2, 1}, {0, 2, 1, 2, 2, 3}", graduation({3, 5, 2, 1}, {0, 2, 1, 2, 2, 3}), 8);
        lab::check("{1, 2}, {0, 1, 1, 0}", graduation({1, 2}, {0, 1, 1, 0}), -1);
        lab::check("{}, {}", graduation({}, {}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nTopological sorting\n"
         << "  1. Basic - completionPossible *\n"
         << "  2. Practice - unitOrder *\n"
         << "  3. Interview - graduation *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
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
        if (!custom) {
            examples(choice);
            continue;
        }
        switch (choice) {
        case 1: {
            cout << "Basic - Can every unit be completed while respecting all prerequisites?\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            lab::result(completionPossible(n, edges));
            break;
        }
        case 2: {
            cout << "Practice - Report the lexicographically smallest valid completion order, or "
                    "empty if impossible.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            lab::result(unitOrder(n, edges));
            break;
        }
        case 3: {
            cout << "Interview - Each unit takes its given positive number of days. Any number "
                    "may run concurrently. Give the earliest completion time for all units or -1 "
                    "on a cycle. Here n is the number of durations.\n";
            vector<int> duration;
            if (!lab::read("duration (integers separated by spaces)", duration)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            lab::result(graduation(duration, edges));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
