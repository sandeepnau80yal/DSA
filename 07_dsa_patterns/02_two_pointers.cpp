/*
================================================================
    TWO POINTERS
================================================================

1. Basic - Check whether an ASCII badge reads identically in either direction.
2. Practice - Sorted fares belong to distinct passengers. Return the lexicographically first
   pair of different increasing indices with exact total budget, or empty.
3. Interview - Each shuttle carries up to two people within its weight limit. Return the
   fewest trips for all, or -1 if impossible. Weights and capacity are positive.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Check whether an ASCII badge reads identically in either direction.
bool mirrorBadge(const string& badge) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Sorted fares belong to distinct passengers. Return the lexicographically
//    first pair of different increasing indices with exact total budget, or empty.
vector<int> twinPass(const vector<int>& fares, int budget) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each shuttle carries up to two people within its weight limit. Return the
//    fewest trips for all, or -1 if impossible. Weights and capacity are positive.
int boatCount(const vector<int>& weights, int capacity) {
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
        cout << "[1] mirrorBadge\n";
        cout << "Basic - Check whether an ASCII badge reads identically in either direction.\n";
        lab::check("\"1221\"", mirrorBadge("1221"), true);
        lab::check("\"112\"", mirrorBadge("112"), false);
        lab::check("\"\"", mirrorBadge(""), true);
        break;
    }
    case 2: {
        cout << "[2] twinPass\n";
        cout << "Practice - Sorted fares belong to distinct passengers. Return the "
                "lexicographically first pair of different increasing indices with exact total "
                "budget, or empty.\n";
        lab::check("{1, 2, 3, 4, 4}, 5", twinPass({1, 2, 3, 4, 4}, 5), vector<int>{0, 3});
        lab::check("{2}, 4", twinPass({2}, 4), vector<int>{});
        lab::check("{2, 2}, 4", twinPass({2, 2}, 4), vector<int>{0, 1});
        break;
    }
    case 3: {
        cout << "[3] boatCount\n";
        cout << "Interview - Each shuttle carries up to two people within its weight limit. "
                "Return the fewest trips for all, or -1 if impossible. Weights and capacity are "
                "positive.\n";
        lab::check("{2, 3, 2, 1}, 4", boatCount({2, 3, 2, 1}, 4), 2);
        lab::check("{5}, 4", boatCount({5}, 4), -1);
        lab::check("{}, 2", boatCount({}, 2), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nTwo pointers\n"
         << "  1. Basic - mirrorBadge *\n"
         << "  2. Practice - twinPass *\n"
         << "  3. Interview - boatCount *\n"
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
            cout << "Basic - Check whether an ASCII badge reads identically in either direction.\n";
            string badge;
            if (!lab::read("badge", badge)) return 0;
            lab::result(mirrorBadge(badge));
            break;
        }
        case 2: {
            cout << "Practice - Sorted fares belong to distinct passengers. Return the "
                    "lexicographically first pair of different increasing indices with exact "
                    "total budget, or empty.\n";
            vector<int> fares;
            if (!lab::read("fares (integers separated by spaces)", fares)) return 0;
            int budget;
            if (!lab::read("budget", budget)) return 0;
            lab::result(twinPass(fares, budget));
            break;
        }
        case 3: {
            cout << "Interview - Each shuttle carries up to two people within its weight limit. "
                    "Return the fewest trips for all, or -1 if impossible. Weights and capacity "
                    "are positive.\n";
            vector<int> weights;
            if (!lab::read("weights (integers separated by spaces)", weights)) return 0;
            int capacity;
            if (!lab::read("capacity", capacity)) return 0;
            lab::result(boatCount(weights, capacity));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
