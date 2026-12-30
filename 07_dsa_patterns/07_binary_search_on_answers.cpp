/*
================================================================
    BINARY SEARCH ON ANSWERS
================================================================

1. Basic - Nondecreasing daily totals are indexed from day 1. Return the first day reaching
   goal, or -1.
2. Practice - One printer runs at a positive integer pages per hour. Each positive batch
   starts on a fresh hour and must finish before another starts. Return the least feasible
   rate, -1 if impossible, 0 for no batches.
3. Interview - Positive parcels must travel in their listed order. Each trip takes a
   consecutive group. Find the smallest weight limit for at most the given number of trips.
   Return -1 if impossible and 0 for no parcels.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Nondecreasing daily totals are indexed from day 1. Return the first day
//    reaching goal, or -1.
int firstEnough(const vector<int>& totals, int goal) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - One printer runs at a positive integer pages per hour. Each positive batch
//    starts on a fresh hour and must finish before another starts. Return the least
//    feasible rate, -1 if impossible, 0 for no batches.
int printRate(const vector<int>& batches, int hours) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Positive parcels must travel in their listed order. Each trip takes a
//    consecutive group. Find the smallest weight limit for at most the given number of
//    trips. Return -1 if impossible and 0 for no parcels.
int courierLimit(const vector<int>& parcels, int trips) {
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
        cout << "[1] firstEnough\n";
        cout << "Basic - Nondecreasing daily totals are indexed from day 1. Return the first day "
                "reaching goal, or -1.\n";
        lab::check("{1, 3, 3, 8}, 3", firstEnough({1, 3, 3, 8}, 3), 2);
        lab::check("{1}, 2", firstEnough({1}, 2), -1);
        lab::check("{}, 0", firstEnough({}, 0), -1);
        break;
    }
    case 2: {
        cout << "[2] printRate\n";
        cout << "Practice - One printer runs at a positive integer pages per hour. Each positive "
                "batch starts on a fresh hour and must finish before another starts. Return the "
                "least feasible rate, -1 if impossible, 0 for no batches.\n";
        lab::check("{5, 8}, 4", printRate({5, 8}, 4), 4);
        lab::check("{3, 3}, 1", printRate({3, 3}, 1), -1);
        lab::check("{}, 0", printRate({}, 0), 0);
        break;
    }
    case 3: {
        cout << "[3] courierLimit\n";
        cout << "Interview - Positive parcels must travel in their listed order. Each trip takes "
                "a consecutive group. Find the smallest weight limit for at most the given "
                "number of trips. Return -1 if impossible and 0 for no parcels.\n";
        lab::check("{4, 2, 5, 3}, 2", courierLimit({4, 2, 5, 3}, 2), 8);
        lab::check("{3}, 0", courierLimit({3}, 0), -1);
        lab::check("{}, 1", courierLimit({}, 1), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nBinary search on answers\n"
         << "  1. Basic - firstEnough *\n"
         << "  2. Practice - printRate *\n"
         << "  3. Interview - courierLimit *\n"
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
            cout << "Basic - Nondecreasing daily totals are indexed from day 1. Return the first "
                    "day reaching goal, or -1.\n";
            vector<int> totals;
            if (!lab::read("totals (integers separated by spaces)", totals)) return 0;
            int goal;
            if (!lab::read("goal", goal)) return 0;
            lab::result(firstEnough(totals, goal));
            break;
        }
        case 2: {
            cout << "Practice - One printer runs at a positive integer pages per hour. Each "
                    "positive batch starts on a fresh hour and must finish before another "
                    "starts. Return the least feasible rate, -1 if impossible, 0 for no batches.\n";
            vector<int> batches;
            if (!lab::read("batches (integers separated by spaces)", batches)) return 0;
            int hours;
            if (!lab::read("hours", hours)) return 0;
            lab::result(printRate(batches, hours));
            break;
        }
        case 3: {
            cout << "Interview - Positive parcels must travel in their listed order. Each trip "
                    "takes a consecutive group. Find the smallest weight limit for at most the "
                    "given number of trips. Return -1 if impossible and 0 for no parcels.\n";
            vector<int> parcels;
            if (!lab::read("parcels (integers separated by spaces)", parcels)) return 0;
            int trips;
            if (!lab::read("trips", trips)) return 0;
            lab::result(courierLimit(parcels, trips));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
