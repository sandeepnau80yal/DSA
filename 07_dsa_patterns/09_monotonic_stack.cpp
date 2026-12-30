/*
================================================================
    MONOTONIC STACK
================================================================

1. Basic - For each pole, give the index of the nearest strictly taller pole to its right,
   or -1.
2. Practice - For each score, count consecutive scores ending there that are all at most the
   current score.
3. Interview - Adjacent panels have unit width and nonnegative heights. Find the largest
   area of a rectangular poster fitting under their top edges, aligned to the baseline.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - For each pole, give the index of the nearest strictly taller pole to its
//    right, or -1.
vector<int> nextTaller(const vector<int>& heights) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - For each score, count consecutive scores ending there that are all at most
//    the current score.
vector<int> clearRun(const vector<int>& scores) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Adjacent panels have unit width and nonnegative heights. Find the largest
//    area of a rectangular poster fitting under their top edges, aligned to the baseline.
long long posterArea(const vector<int>& heights) {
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
        cout << "[1] nextTaller\n";
        cout << "Basic - For each pole, give the index of the nearest strictly taller pole to "
                "its right, or -1.\n";
        lab::check("{3, 3, 4, 1}", nextTaller({3, 3, 4, 1}), vector<int>{2, 2, -1, -1});
        lab::check("{}", nextTaller({}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] clearRun\n";
        cout << "Practice - For each score, count consecutive scores ending there that are all "
                "at most the current score.\n";
        lab::check("{4, 2, 2, 6, 5}", clearRun({4, 2, 2, 6, 5}), vector<int>{1, 1, 2, 4, 1});
        lab::check("{5}", clearRun({5}), vector<int>{1});
        break;
    }
    case 3: {
        cout << "[3] posterArea\n";
        cout << "Interview - Adjacent panels have unit width and nonnegative heights. Find the "
                "largest area of a rectangular poster fitting under their top edges, aligned to "
                "the baseline.\n";
        lab::check("{2, 1, 5, 6, 2, 3}", posterArea({2, 1, 5, 6, 2, 3}), 10LL);
        lab::check("{0, 0}", posterArea({0, 0}), 0LL);
        lab::check("{}", posterArea({}), 0LL);
        break;
    }
    }
}

void menu() {
    cout << "\nMonotonic stack\n"
         << "  1. Basic - nextTaller *\n"
         << "  2. Practice - clearRun *\n"
         << "  3. Interview - posterArea *\n"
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
            cout << "Basic - For each pole, give the index of the nearest strictly taller pole "
                    "to its right, or -1.\n";
            vector<int> heights;
            if (!lab::read("heights (integers separated by spaces)", heights)) return 0;
            lab::result(nextTaller(heights));
            break;
        }
        case 2: {
            cout << "Practice - For each score, count consecutive scores ending there that are "
                    "all at most the current score.\n";
            vector<int> scores;
            if (!lab::read("scores (integers separated by spaces)", scores)) return 0;
            lab::result(clearRun(scores));
            break;
        }
        case 3: {
            cout << "Interview - Adjacent panels have unit width and nonnegative heights. Find "
                    "the largest area of a rectangular poster fitting under their top edges, "
                    "aligned to the baseline.\n";
            vector<int> heights;
            if (!lab::read("heights (integers separated by spaces)", heights)) return 0;
            lab::result(posterArea(heights));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
