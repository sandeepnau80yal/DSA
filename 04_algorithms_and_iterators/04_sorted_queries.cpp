/*
================================================================
    SORTED RANGE QUERIES
================================================================

All inputs are nondecreasing. Indices start at zero.

1. Use std::binary_search to report membership.
2. Use std::lower_bound. Give the first position with value at least key, or size.
3. Use std::upper_bound. Give the first position with value above key, or size.
4. Return the half-open interval occupied by key. For an absent key report its empty
   insertion interval.
0. Exit.
*/

#include <algorithm>
#include <functional>
#include <iostream>
#include <iterator>
#include <numeric>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Use std::binary_search to report membership.
bool present(const vector<int>& data, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Use std::lower_bound. Give the first position with value at least key, or size.
int firstNotLess(const vector<int>& data, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Use std::upper_bound. Give the first position with value above key, or size.
int firstGreater(const vector<int>& data, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Return the half-open interval occupied by key. For an absent key report its empty
//    insertion interval.
vector<int> equalBlock(const vector<int>& data, int key) {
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
        cout << "[1] present\n";
        cout << "Use std::binary_search to report membership.\n";
        lab::check("{1, 3, 3, 6}, 3", present({1, 3, 3, 6}, 3), true);
        lab::check("{}, 3", present({}, 3), false);
        break;
    }
    case 2: {
        cout << "[2] firstNotLess\n";
        cout << "Use std::lower_bound. Give the first position with value at least key, or size.\n";
        lab::check("{1, 3, 3, 6}, 3", firstNotLess({1, 3, 3, 6}, 3), 1);
        lab::check("{1, 2}, 4", firstNotLess({1, 2}, 4), 2);
        lab::check("{}, 2", firstNotLess({}, 2), 0);
        break;
    }
    case 3: {
        cout << "[3] firstGreater\n";
        cout << "Use std::upper_bound. Give the first position with value above key, or size.\n";
        lab::check("{1, 3, 3, 6}, 3", firstGreater({1, 3, 3, 6}, 3), 3);
        lab::check("{1, 1}, 1", firstGreater({1, 1}, 1), 2);
        lab::check("{}, 1", firstGreater({}, 1), 0);
        break;
    }
    case 4: {
        cout << "[4] equalBlock\n";
        cout << "Return the half-open interval occupied by key. For an absent key report its "
                "empty insertion interval.\n";
        lab::check("{1, 3, 3, 6}, 3", equalBlock({1, 3, 3, 6}, 3), vector<int>{1, 3});
        lab::check("{1, 3}, 2", equalBlock({1, 3}, 2), vector<int>{1, 1});
        lab::check("{}, 0", equalBlock({}, 0), vector<int>{0, 0});
        break;
    }
    }
}

void menu() {
    cout << "\nSorted range queries\n"
         << "  1. present *\n"
         << "  2. firstNotLess *\n"
         << "  3. firstGreater *\n"
         << "  4. equalBlock *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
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
        if (!custom) {
            examples(choice);
            continue;
        }
        switch (choice) {
        case 1: {
            cout << "Use std::binary_search to report membership.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(present(data, key));
            break;
        }
        case 2: {
            cout << "Use std::lower_bound. Give the first position with value at least key, or size.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(firstNotLess(data, key));
            break;
        }
        case 3: {
            cout << "Use std::upper_bound. Give the first position with value above key, or size.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(firstGreater(data, key));
            break;
        }
        case 4: {
            cout << "Return the half-open interval occupied by key. For an absent key report its "
                    "empty insertion interval.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(equalBlock(data, key));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
