/*
================================================================
    STL QUERIES AND TOTALS
================================================================

1. Use std::find to return the first matching index, or -1.
2. Use std::count to return the frequency.
3. Use std::min_element to return the first minimum index or -1.
4. Use std::max_element to return the first maximum index or -1.
5. Use std::accumulate to produce a 64-bit total.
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

// 1. Use std::find to return the first matching index, or -1.
int firstMatch(const vector<int>& data, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Use std::count to return the frequency.
int howMany(const vector<int>& data, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Use std::min_element to return the first minimum index or -1.
int firstMinimum(const vector<int>& data) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use std::max_element to return the first maximum index or -1.
int firstMaximum(const vector<int>& data) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Use std::accumulate to produce a 64-bit total.
long long wideTotal(const vector<int>& data) {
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
        cout << "[1] firstMatch\n";
        cout << "Use std::find to return the first matching index, or -1.\n";
        lab::check("{3, 5, 5}, 5", firstMatch({3, 5, 5}, 5), 1);
        lab::check("{}, 1", firstMatch({}, 1), -1);
        break;
    }
    case 2: {
        cout << "[2] howMany\n";
        cout << "Use std::count to return the frequency.\n";
        lab::check("{1, 3, 1}, 1", howMany({1, 3, 1}, 1), 2);
        lab::check("{}, 2", howMany({}, 2), 0);
        break;
    }
    case 3: {
        cout << "[3] firstMinimum\n";
        cout << "Use std::min_element to return the first minimum index or -1.\n";
        lab::check("{4, -2, 1, -2}", firstMinimum({4, -2, 1, -2}), 1);
        lab::check("{}", firstMinimum({}), -1);
        break;
    }
    case 4: {
        cout << "[4] firstMaximum\n";
        cout << "Use std::max_element to return the first maximum index or -1.\n";
        lab::check("{7, 7, 1}", firstMaximum({7, 7, 1}), 0);
        lab::check("{}", firstMaximum({}), -1);
        break;
    }
    case 5: {
        cout << "[5] wideTotal\n";
        cout << "Use std::accumulate to produce a 64-bit total.\n";
        lab::check("{2000000000, 2000000000, -2}",
                   wideTotal({2000000000, 2000000000, -2}), 3999999998LL);
        lab::check("{}", wideTotal({}), 0LL);
        break;
    }
    }
}

void menu() {
    cout << "\nSTL queries and totals\n"
         << "  1. firstMatch *\n"
         << "  2. howMany *\n"
         << "  3. firstMinimum *\n"
         << "  4. firstMaximum *\n"
         << "  5. wideTotal *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 5;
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
            cout << "Use std::find to return the first matching index, or -1.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(firstMatch(data, target));
            break;
        }
        case 2: {
            cout << "Use std::count to return the frequency.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(howMany(data, target));
            break;
        }
        case 3: {
            cout << "Use std::min_element to return the first minimum index or -1.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            lab::result(firstMinimum(data));
            break;
        }
        case 4: {
            cout << "Use std::max_element to return the first maximum index or -1.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            lab::result(firstMaximum(data));
            break;
        }
        case 5: {
            cout << "Use std::accumulate to produce a 64-bit total.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            lab::result(wideTotal(data));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
