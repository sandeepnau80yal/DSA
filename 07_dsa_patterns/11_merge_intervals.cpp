/*
================================================================
    MERGE INTERVALS
================================================================

Slots are flat pairs of integer endpoints [start,end), with start strictly below end.

1. Basic - Report the union as disjoint intervals sorted by start. Combine touching
   intervals.
2. Practice - Report all uncovered intervals within [0,close) in start order. All slots lie
   within opening hours.
3. Interview - Two teams each publish possibly overlapping duty slots. Report the total time
   when both teams have at least one person on duty.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Report the union as disjoint intervals sorted by start. Combine touching
//    intervals.
vector<int> combineBookings(const vector<int>& slots) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Report all uncovered intervals within [0,close) in start order. All slots
//    lie within opening hours.
vector<int> openHours(const vector<int>& slots, int close) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Two teams each publish possibly overlapping duty slots. Report the total
//    time when both teams have at least one person on duty.
int dualCoverage(const vector<int>& first, const vector<int>& second) {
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
        cout << "[1] combineBookings\n";
        cout << "Basic - Report the union as disjoint intervals sorted by start. Combine "
                "touching intervals.\n";
        lab::check("{5, 7, 1, 3, 3, 5}", combineBookings({5, 7, 1, 3, 3, 5}), vector<int>{1, 7});
        lab::check("{}", combineBookings({}), vector<int>{});
        lab::check("{1, 9, 3, 5}", combineBookings({1, 9, 3, 5}), vector<int>{1, 9});
        break;
    }
    case 2: {
        cout << "[2] openHours\n";
        cout << "Practice - Report all uncovered intervals within [0,close) in start order. All "
                "slots lie within opening hours.\n";
        lab::check("{1, 3, 5, 8, 2, 4}, 9",
                   openHours({1, 3, 5, 8, 2, 4}, 9), vector<int>{0, 1, 4, 5, 8, 9});
        lab::check("{}, 4", openHours({}, 4), vector<int>{0, 4});
        lab::check("{0, 4}, 4", openHours({0, 4}, 4), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] dualCoverage\n";
        cout << "Interview - Two teams each publish possibly overlapping duty slots. Report the "
                "total time when both teams have at least one person on duty.\n";
        lab::check("{1, 6, 3, 8}, {2, 4, 5, 9}", dualCoverage({1, 6, 3, 8}, {2, 4, 5, 9}), 5);
        lab::check("{0, 2}, {2, 4}", dualCoverage({0, 2}, {2, 4}), 0);
        lab::check("{}, {}", dualCoverage({}, {}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nMerge intervals\n"
         << "  1. Basic - combineBookings *\n"
         << "  2. Practice - openHours *\n"
         << "  3. Interview - dualCoverage *\n"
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
            cout << "Basic - Report the union as disjoint intervals sorted by start. Combine "
                    "touching intervals.\n";
            vector<int> slots;
            if (!lab::read("slots (integers separated by spaces)", slots)) return 0;
            lab::result(combineBookings(slots));
            break;
        }
        case 2: {
            cout << "Practice - Report all uncovered intervals within [0,close) in start order. "
                    "All slots lie within opening hours.\n";
            vector<int> slots;
            if (!lab::read("slots (integers separated by spaces)", slots)) return 0;
            int close;
            if (!lab::read("close", close)) return 0;
            lab::result(openHours(slots, close));
            break;
        }
        case 3: {
            cout << "Interview - Two teams each publish possibly overlapping duty slots. Report "
                    "the total time when both teams have at least one person on duty.\n";
            vector<int> first;
            if (!lab::read("first (integers separated by spaces)", first)) return 0;
            vector<int> second;
            if (!lab::read("second (integers separated by spaces)", second)) return 0;
            lab::result(dualCoverage(first, second));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
