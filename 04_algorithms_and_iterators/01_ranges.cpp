/*
================================================================
    ITERATOR ARITHMETIC AND HALF-OPEN RANGES
================================================================

Indices start at zero. Validate bounds before forming iterators.

1. Use iterator arithmetic to report the element at offset as a singleton. Return empty for
   invalid offsets.
2. Return the half-open range [first,last). Invalid ranges give empty.
3. Use std::reverse on the valid half-open range. Leave data unchanged for invalid bounds.
4. Use std::rotate for a left shift of amount positions, allowing multiple laps. Ignore
   negative amounts.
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

// 1. Use iterator arithmetic to report the element at offset as a singleton. Return empty
//    for invalid offsets.
vector<int> offsetValue(const vector<int>& data, int offset) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the half-open range [first,last). Invalid ranges give empty.
vector<int> extractRange(const vector<int>& data, int first, int last) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Use std::reverse on the valid half-open range. Leave data unchanged for invalid
//    bounds.
vector<int> reverseRange(vector<int> data, int first, int last) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use std::rotate for a left shift of amount positions, allowing multiple laps. Ignore
//    negative amounts.
vector<int> shiftLeft(vector<int> data, int amount) {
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
        cout << "[1] offsetValue\n";
        cout << "Use iterator arithmetic to report the element at offset as a singleton. Return "
                "empty for invalid offsets.\n";
        lab::check("{4, 8, 9}, 2", offsetValue({4, 8, 9}, 2), vector<int>{9});
        lab::check("{4}, 1", offsetValue({4}, 1), vector<int>{});
        lab::check("{}, -1", offsetValue({}, -1), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] extractRange\n";
        cout << "Return the half-open range [first,last). Invalid ranges give empty.\n";
        lab::check("{9, 2, 7, 4}, 1, 3", extractRange({9, 2, 7, 4}, 1, 3), vector<int>{2, 7});
        lab::check("{1, 2}, 1, 1", extractRange({1, 2}, 1, 1), vector<int>{});
        lab::check("{3}, -1, 1", extractRange({3}, -1, 1), vector<int>{});
        lab::check("{1}, 0, 2", extractRange({1}, 0, 2), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] reverseRange\n";
        cout << "Use std::reverse on the valid half-open range. Leave data unchanged for invalid "
                "bounds.\n";
        lab::check("{5, 1, 2, 8}, 1, 4", reverseRange({5, 1, 2, 8}, 1, 4), vector<int>{5, 8, 2, 1});
        lab::check("{4}, 0, 0", reverseRange({4}, 0, 0), vector<int>{4});
        lab::check("{2, 1}, 2, 0", reverseRange({2, 1}, 2, 0), vector<int>{2, 1});
        break;
    }
    case 4: {
        cout << "[4] shiftLeft\n";
        cout << "Use std::rotate for a left shift of amount positions, allowing multiple laps. "
                "Ignore negative amounts.\n";
        lab::check("{1, 2, 3, 4}, 6", shiftLeft({1, 2, 3, 4}, 6), vector<int>{3, 4, 1, 2});
        lab::check("{}, 5", shiftLeft({}, 5), vector<int>{});
        lab::check("{8, 9}, -2", shiftLeft({8, 9}, -2), vector<int>{8, 9});
        break;
    }
    }
}

void menu() {
    cout << "\nIterator arithmetic and half-open ranges\n"
         << "  1. offsetValue *\n"
         << "  2. extractRange *\n"
         << "  3. reverseRange *\n"
         << "  4. shiftLeft *\n"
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
            cout << "Use iterator arithmetic to report the element at offset as a singleton. "
                    "Return empty for invalid offsets.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int offset;
            if (!lab::read("offset", offset)) return 0;
            lab::result(offsetValue(data, offset));
            break;
        }
        case 2: {
            cout << "Return the half-open range [first,last). Invalid ranges give empty.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int first;
            if (!lab::read("first", first)) return 0;
            int last;
            if (!lab::read("last", last)) return 0;
            lab::result(extractRange(data, first, last));
            break;
        }
        case 3: {
            cout << "Use std::reverse on the valid half-open range. Leave data unchanged for "
                    "invalid bounds.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int first;
            if (!lab::read("first", first)) return 0;
            int last;
            if (!lab::read("last", last)) return 0;
            lab::result(reverseRange(data, first, last));
            break;
        }
        case 4: {
            cout << "Use std::rotate for a left shift of amount positions, allowing multiple "
                    "laps. Ignore negative amounts.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int amount;
            if (!lab::read("amount", amount)) return 0;
            lab::result(shiftLeft(data, amount));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
