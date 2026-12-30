/*
================================================================
    LOGICAL AND PHYSICAL REMOVAL
================================================================

1. Use std::unique. Return one value per consecutive run. Keep nonadjacent repetitions.
2. Use std::remove. Return the logical length that excludes target.
3. Practise the erase-remove idiom. Return the physically shortened container in original
   relative order.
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

// 1. Use std::unique. Return one value per consecutive run. Keep nonadjacent repetitions.
vector<int> collapseRuns(vector<int> values) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Use std::remove. Return the logical length that excludes target.
int logicalLength(vector<int> values, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Practise the erase-remove idiom. Return the physically shortened container in original
//    relative order.
vector<int> eraseMatches(vector<int> values, int target) {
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
        cout << "[1] collapseRuns\n";
        cout << "Use std::unique. Return one value per consecutive run. Keep nonadjacent "
                "repetitions.\n";
        lab::check("{3, 3, 1, 3, 3}", collapseRuns({3, 3, 1, 3, 3}), vector<int>{3, 1, 3});
        lab::check("{}", collapseRuns({}), vector<int>{});
        lab::check("{2, 2}", collapseRuns({2, 2}), vector<int>{2});
        break;
    }
    case 2: {
        cout << "[2] logicalLength\n";
        cout << "Use std::remove. Return the logical length that excludes target.\n";
        lab::check("{5, 2, 5}, 5", logicalLength({5, 2, 5}, 5), 1);
        lab::check("{1, 1}, 1", logicalLength({1, 1}, 1), 0);
        lab::check("{}, 7", logicalLength({}, 7), 0);
        break;
    }
    case 3: {
        cout << "[3] eraseMatches\n";
        cout << "Practise the erase-remove idiom. Return the physically shortened container in "
                "original relative order.\n";
        lab::check("{3, 4, 3, 7}, 3", eraseMatches({3, 4, 3, 7}, 3), vector<int>{4, 7});
        lab::check("{9, 9}, 9", eraseMatches({9, 9}, 9), vector<int>{});
        lab::check("{}, 7", eraseMatches({}, 7), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nLogical and physical removal\n"
         << "  1. collapseRuns *\n"
         << "  2. logicalLength *\n"
         << "  3. eraseMatches *\n"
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
            cout << "Use std::unique. Return one value per consecutive run. Keep nonadjacent "
                    "repetitions.\n";
            vector<int> values;
            if (!lab::read("values (integers separated by spaces)", values)) return 0;
            lab::result(collapseRuns(values));
            break;
        }
        case 2: {
            cout << "Use std::remove. Return the logical length that excludes target.\n";
            vector<int> values;
            if (!lab::read("values (integers separated by spaces)", values)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(logicalLength(values, target));
            break;
        }
        case 3: {
            cout << "Practise the erase-remove idiom. Return the physically shortened container "
                    "in original relative order.\n";
            vector<int> values;
            if (!lab::read("values (integers separated by spaces)", values)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(eraseMatches(values, target));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
