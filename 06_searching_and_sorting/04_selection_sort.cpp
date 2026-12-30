/*
================================================================
    SELECTION SORT
================================================================

Do not use library sorting or heap routines. Include negative values.

1. Implement selection sort. Return all values in nondecreasing order, preserving
   duplicates.
2. State tight running time for worst and best cases on n items. Use the conventional fixed
   comparison schedule.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Implement selection sort. Return all values in nondecreasing order, preserving
//    duplicates.
vector<int> selectionSort(vector<int> data) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. State tight running time for worst and best cases on n items. Use the conventional
//    fixed comparison schedule.
string timeAnalysis(const string& scenario) {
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
        cout << "[1] selectionSort\n";
        cout << "Implement selection sort. Return all values in nondecreasing order, preserving "
                "duplicates.\n";
        lab::check("{4, -2, 4, 0, 1}", selectionSort({4, -2, 4, 0, 1}), vector<int>{-2, 0, 1, 4, 4});
        lab::check("{}", selectionSort({}), vector<int>{});
        lab::check("{7}", selectionSort({7}), vector<int>{7});
        lab::check("{2, 2, 2}", selectionSort({2, 2, 2}), vector<int>{2, 2, 2});
        lab::check("{4, 3, 2, 1}", selectionSort({4, 3, 2, 1}), vector<int>{1, 2, 3, 4});
        lab::check("{-1, 0, 6}", selectionSort({-1, 0, 6}), vector<int>{-1, 0, 6});
        break;
    }
    case 2: {
        cout << "[2] timeAnalysis\n";
        cout << "State tight running time for worst and best cases on n items. Use the "
                "conventional fixed comparison schedule.\n";
        lab::check("\"worst\"", timeAnalysis("worst"), string{"O(n^2)"});
        lab::check("\"best\"", timeAnalysis("best"), string{"O(n^2)"});
        break;
    }
    }
}

void menu() {
    cout << "\nSelection Sort\n"
         << "  1. selectionSort *\n"
         << "  2. timeAnalysis *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 2;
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
            cout << "Implement selection sort. Return all values in nondecreasing order, "
                    "preserving duplicates.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            lab::result(selectionSort(data));
            break;
        }
        case 2: {
            cout << "State tight running time for worst and best cases on n items. Use the "
                    "conventional fixed comparison schedule.\n";
            string scenario;
            if (!lab::read("scenario", scenario)) return 0;
            lab::result(timeAnalysis(scenario));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
