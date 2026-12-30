/*
================================================================
    KADANE ALGORITHM
================================================================

1. Basic - Return the greatest total gain of a nonempty consecutive period, or zero for
   empty input.
2. Practice - Return half-open endpoints of the greatest-total nonempty period. Prefer
   shorter, then earlier. Empty input gives empty.
3. Interview - Hours form a ring. Return the greatest total across a nonempty consecutive
   shift of at most one lap. Empty gives zero.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Return the greatest total gain of a nonempty consecutive period, or zero for
//    empty input.
long long peakGain(const vector<int>& gains) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Return half-open endpoints of the greatest-total nonempty period. Prefer
//    shorter, then earlier. Empty input gives empty.
vector<int> peakPeriod(const vector<int>& gains) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Hours form a ring. Return the greatest total across a nonempty consecutive
//    shift of at most one lap. Empty gives zero.
long long nightShift(const vector<int>& hourly) {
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
        cout << "[1] peakGain\n";
        cout << "Basic - Return the greatest total gain of a nonempty consecutive period, or "
                "zero for empty input.\n";
        lab::check("{-4, 3, -1, 4, -8}", peakGain({-4, 3, -1, 4, -8}), 6LL);
        lab::check("{-7, -2}", peakGain({-7, -2}), -2LL);
        lab::check("{}", peakGain({}), 0LL);
        break;
    }
    case 2: {
        cout << "[2] peakPeriod\n";
        cout << "Practice - Return half-open endpoints of the greatest-total nonempty period. "
                "Prefer shorter, then earlier. Empty input gives empty.\n";
        lab::check("{0, 4, -8, 4}", peakPeriod({0, 4, -8, 4}), vector<int>{1, 2});
        lab::check("{-2, -1}", peakPeriod({-2, -1}), vector<int>{1, 2});
        lab::check("{}", peakPeriod({}), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] nightShift\n";
        cout << "Interview - Hours form a ring. Return the greatest total across a nonempty "
                "consecutive shift of at most one lap. Empty gives zero.\n";
        lab::check("{6, -9, 5}", nightShift({6, -9, 5}), 11LL);
        lab::check("{-3, -1}", nightShift({-3, -1}), -1LL);
        lab::check("{}", nightShift({}), 0LL);
        break;
    }
    }
}

void menu() {
    cout << "\nKadane algorithm\n"
         << "  1. Basic - peakGain *\n"
         << "  2. Practice - peakPeriod *\n"
         << "  3. Interview - nightShift *\n"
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
            cout << "Basic - Return the greatest total gain of a nonempty consecutive period, or "
                    "zero for empty input.\n";
            vector<int> gains;
            if (!lab::read("gains (integers separated by spaces)", gains)) return 0;
            lab::result(peakGain(gains));
            break;
        }
        case 2: {
            cout << "Practice - Return half-open endpoints of the greatest-total nonempty "
                    "period. Prefer shorter, then earlier. Empty input gives empty.\n";
            vector<int> gains;
            if (!lab::read("gains (integers separated by spaces)", gains)) return 0;
            lab::result(peakPeriod(gains));
            break;
        }
        case 3: {
            cout << "Interview - Hours form a ring. Return the greatest total across a nonempty "
                    "consecutive shift of at most one lap. Empty gives zero.\n";
            vector<int> hourly;
            if (!lab::read("hourly (integers separated by spaces)", hourly)) return 0;
            lab::result(nightShift(hourly));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
