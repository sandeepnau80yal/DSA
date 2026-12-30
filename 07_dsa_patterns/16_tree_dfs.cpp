/*
================================================================
    TREE DFS
================================================================

A binary tree is stored by levels with all positions retained. Root index 0, child positions
2i+1 and 2i+2. A -1 marks a missing node. Keys are nonnegative. No node has a missing
ancestor.

1. Basic - Report the preorder traversal, left child before right.
2. Practice - Is there a root-to-leaf route with keys totalling target?
3. Interview - Report the greatest number of edges on a simple path between any two nodes.
   Fewer than two nodes gives zero.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Report the preorder traversal, left child before right.
vector<int> preorderKeys(const vector<int>& tree) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Is there a root-to-leaf route with keys totalling target?
bool routeTotal(const vector<int>& tree, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Report the greatest number of edges on a simple path between any two
//    nodes. Fewer than two nodes gives zero.
int longestLink(const vector<int>& tree) {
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
        cout << "[1] preorderKeys\n";
        cout << "Basic - Report the preorder traversal, left child before right.\n";
        lab::check("{5, 2, 8, 1, -1, 6, 9}",
                   preorderKeys({5, 2, 8, 1, -1, 6, 9}), vector<int>{5, 2, 1, 8, 6, 9});
        lab::check("{}", preorderKeys({}), vector<int>{});
        lab::check("{-1}", preorderKeys({-1}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] routeTotal\n";
        cout << "Practice - Is there a root-to-leaf route with keys totalling target?\n";
        lab::check("{5, 2, 8, 1, -1, 6, 9}, 19", routeTotal({5, 2, 8, 1, -1, 6, 9}, 19), true);
        lab::check("{5, 2, 8, 1, -1, 6, 9}, 7", routeTotal({5, 2, 8, 1, -1, 6, 9}, 7), false);
        lab::check("{}, 0", routeTotal({}, 0), false);
        break;
    }
    case 3: {
        cout << "[3] longestLink\n";
        cout << "Interview - Report the greatest number of edges on a simple path between any "
                "two nodes. Fewer than two nodes gives zero.\n";
        lab::check("{5, 2, 8, 1, -1, 6, 9}", longestLink({5, 2, 8, 1, -1, 6, 9}), 4);
        lab::check("{1, 2, -1, 3}", longestLink({1, 2, -1, 3}), 2);
        lab::check("{}", longestLink({}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nTree DFS\n"
         << "  1. Basic - preorderKeys *\n"
         << "  2. Practice - routeTotal *\n"
         << "  3. Interview - longestLink *\n"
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
            cout << "Basic - Report the preorder traversal, left child before right.\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            lab::result(preorderKeys(tree));
            break;
        }
        case 2: {
            cout << "Practice - Is there a root-to-leaf route with keys totalling target?\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(routeTotal(tree, target));
            break;
        }
        case 3: {
            cout << "Interview - Report the greatest number of edges on a simple path between "
                    "any two nodes. Fewer than two nodes gives zero.\n";
            vector<int> tree;
            if (!lab::read("tree (integers separated by spaces)", tree)) return 0;
            lab::result(longestLink(tree));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
