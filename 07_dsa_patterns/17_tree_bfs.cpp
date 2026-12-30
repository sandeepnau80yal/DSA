/*
================================================================
    TREE BFS
================================================================

A binary tree is stored by levels with all positions retained. Root index 0, child positions
2i+1 and 2i+2. A -1 marks a missing node. Keys are nonnegative. No node has a missing
ancestor.

1. Basic - Report occupied keys by increasing depth from left to right.
2. Practice - Report the rightmost occupied key at each depth.
3. Interview - Find the largest inclusive span between the first and last occupied positions
   at one depth. Count holes inside that span. Empty width is zero.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Report occupied keys by increasing depth from left to right.
vector<int> levelKeys(const vector<int>& tree) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Report the rightmost occupied key at each depth.
vector<int> rightOutline(const vector<int>& tree) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Find the largest inclusive span between the first and last occupied
//    positions at one depth. Count holes inside that span. Empty width is zero.
int widestSpan(const vector<int>& tree) {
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
        cout << "[1] levelKeys\n";
        cout << "Basic - Report occupied keys by increasing depth from left to right.\n";
        lab::check("{5, 2, 8, 1, -1, 6, 9}",
                   levelKeys({5, 2, 8, 1, -1, 6, 9}), vector<int>{5, 2, 8, 1, 6, 9});
        lab::check("{}", levelKeys({}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] rightOutline\n";
        cout << "Practice - Report the rightmost occupied key at each depth.\n";
        lab::check("{5, 2, 8, 1, -1, 6, 9}", rightOutline({5, 2, 8, 1, -1, 6, 9}), vector<int>{5, 8, 9});
        lab::check("{7, 4, -1, 1}", rightOutline({7, 4, -1, 1}), vector<int>{7, 4, 1});
        lab::check("{}", rightOutline({}), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] widestSpan\n";
        cout << "Interview - Find the largest inclusive span between the first and last occupied "
                "positions at one depth. Count holes inside that span. Empty width is zero.\n";
        lab::check("{1, 2, 3, 4, -1, -1, 8}", widestSpan({1, 2, 3, 4, -1, -1, 8}), 4);
        lab::check("{1}", widestSpan({1}), 1);
        lab::check("{}", widestSpan({}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nTree BFS\n"
         << "  1. Basic - levelKeys *\n"
         << "  2. Practice - rightOutline *\n"
         << "  3. Interview - widestSpan *\n"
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
            cout << "Basic - Report occupied keys by increasing depth from left to right.\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            lab::result(levelKeys(tree));
            break;
        }
        case 2: {
            cout << "Practice - Report the rightmost occupied key at each depth.\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            lab::result(rightOutline(tree));
            break;
        }
        case 3: {
            cout << "Interview - Find the largest inclusive span between the first and last "
                    "occupied positions at one depth. Count holes inside that span. Empty width "
                    "is zero.\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            lab::result(widestSpan(tree));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
