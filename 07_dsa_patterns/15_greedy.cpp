/*
================================================================
    GREEDY ALGORITHMS
================================================================

1. Basic - Buy the largest possible number of different snacks with a nonnegative budget.
   Each listed item is available once and costs a positive amount.
2. Practice - Count the most talks a student can attend in full. Each pair gives start and
   exclusive end. Talks may touch.
3. Interview - Each checkpoint allows a forward jump up to its nonnegative reach. Starting
   at index zero, give the fewest jumps to the last checkpoint, or -1 if unreachable. Zero
   or one checkpoint needs no jumps.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Buy the largest possible number of different snacks with a nonnegative budget.
//    Each listed item is available once and costs a positive amount.
int snackCount(const vector<int>& costs, int budget) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Count the most talks a student can attend in full. Each pair gives start
//    and exclusive end. Talks may touch.
int talks(const vector<int>& slots) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each checkpoint allows a forward jump up to its nonnegative reach.
//    Starting at index zero, give the fewest jumps to the last checkpoint, or -1 if
//    unreachable. Zero or one checkpoint needs no jumps.
int checkpointFuel(const vector<int>& reach) {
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
        cout << "[1] snackCount\n";
        cout << "Basic - Buy the largest possible number of different snacks with a nonnegative "
                "budget. Each listed item is available once and costs a positive amount.\n";
        lab::check("{4, 1, 3, 1}, 5", snackCount({4, 1, 3, 1}, 5), 3);
        lab::check("{4}, 3", snackCount({4}, 3), 0);
        lab::check("{}, 8", snackCount({}, 8), 0);
        break;
    }
    case 2: {
        cout << "[2] talks\n";
        cout << "Practice - Count the most talks a student can attend in full. Each pair gives "
                "start and exclusive end. Talks may touch.\n";
        lab::check("{0, 5, 1, 2, 2, 4, 4, 6}", talks({0, 5, 1, 2, 2, 4, 4, 6}), 3);
        lab::check("{}", talks({}), 0);
        lab::check("{0, 1, 0, 1}", talks({0, 1, 0, 1}), 1);
        break;
    }
    case 3: {
        cout << "[3] checkpointFuel\n";
        cout << "Interview - Each checkpoint allows a forward jump up to its nonnegative reach. "
                "Starting at index zero, give the fewest jumps to the last checkpoint, or -1 if "
                "unreachable. Zero or one checkpoint needs no jumps.\n";
        lab::check("{2, 3, 1, 1, 4}", checkpointFuel({2, 3, 1, 1, 4}), 2);
        lab::check("{1, 0, 2}", checkpointFuel({1, 0, 2}), -1);
        lab::check("{0}", checkpointFuel({0}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nGreedy algorithms\n"
         << "  1. Basic - snackCount *\n"
         << "  2. Practice - talks *\n"
         << "  3. Interview - checkpointFuel *\n"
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
            cout << "Basic - Buy the largest possible number of different snacks with a "
                    "nonnegative budget. Each listed item is available once and costs a positive "
                    "amount.\n";
            vector<int> costs;
            if (!lab::read("costs (integers separated by spaces)", costs)) return 0;
            int budget;
            if (!lab::read("budget", budget)) return 0;
            lab::result(snackCount(costs, budget));
            break;
        }
        case 2: {
            cout << "Practice - Count the most talks a student can attend in full. Each pair "
                    "gives start and exclusive end. Talks may touch.\n";
            vector<int> slots;
            if (!lab::read("slots (integers separated by spaces)", slots)) return 0;
            lab::result(talks(slots));
            break;
        }
        case 3: {
            cout << "Interview - Each checkpoint allows a forward jump up to its nonnegative "
                    "reach. Starting at index zero, give the fewest jumps to the last "
                    "checkpoint, or -1 if unreachable. Zero or one checkpoint needs no jumps.\n";
            vector<int> reach;
            if (!lab::read("reach (integers separated by spaces)", reach)) return 0;
            lab::result(checkpointFuel(reach));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
