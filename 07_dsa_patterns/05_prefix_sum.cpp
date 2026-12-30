/*
================================================================
    PREFIX SUMS
================================================================

1. Basic - Starting from zero, report the balance after each signed change.
2. Practice - Each request is a pair of valid half-open endpoints. Report each interval
   total in request order.
3. Interview - Count all nonempty consecutive stretches with total change exactly goal.
   Values can be negative.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Starting from zero, report the balance after each signed change.
vector<int> dailyBalances(const vector<int>& changes) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Each request is a pair of valid half-open endpoints. Report each interval
//    total in request order.
vector<int> batchBills(const vector<int>& prices, const vector<int>& requests) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Count all nonempty consecutive stretches with total change exactly goal.
//    Values can be negative.
long long exactRuns(const vector<int>& changes, int goal) {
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
        cout << "[1] dailyBalances\n";
        cout << "Basic - Starting from zero, report the balance after each signed change.\n";
        lab::check("{4, -6, 1}", dailyBalances({4, -6, 1}), vector<int>{4, -2, -1});
        lab::check("{}", dailyBalances({}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] batchBills\n";
        cout << "Practice - Each request is a pair of valid half-open endpoints. Report each "
                "interval total in request order.\n";
        lab::check("{2, -1, 3, 4}, {0, 2, 1, 4, 2, 2}",
                   batchBills({2, -1, 3, 4}, {0, 2, 1, 4, 2, 2}), vector<int>{1, 6, 0});
        lab::check("{}, {0, 0}", batchBills({}, {0, 0}), vector<int>{0});
        break;
    }
    case 3: {
        cout << "[3] exactRuns\n";
        cout << "Interview - Count all nonempty consecutive stretches with total change exactly "
                "goal. Values can be negative.\n";
        lab::check("{2, -2, 2}, 2", exactRuns({2, -2, 2}, 2), 3LL);
        lab::check("{0, 0, 0}, 0", exactRuns({0, 0, 0}, 0), 6LL);
        lab::check("{}, 1", exactRuns({}, 1), 0LL);
        break;
    }
    }
}

void menu() {
    cout << "\nPrefix sums\n"
         << "  1. Basic - dailyBalances *\n"
         << "  2. Practice - batchBills *\n"
         << "  3. Interview - exactRuns *\n"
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
            cout << "Basic - Starting from zero, report the balance after each signed change.\n";
            vector<int> changes;
            if (!lab::read("changes (integers separated by spaces)", changes)) return 0;
            lab::result(dailyBalances(changes));
            break;
        }
        case 2: {
            cout << "Practice - Each request is a pair of valid half-open endpoints. Report each "
                    "interval total in request order.\n";
            vector<int> prices;
            if (!lab::read("prices (integers separated by spaces)", prices)) return 0;
            vector<int> requests;
            if (!lab::read("requests (integers separated by spaces)", requests)) return 0;
            lab::result(batchBills(prices, requests));
            break;
        }
        case 3: {
            cout << "Interview - Count all nonempty consecutive stretches with total change "
                    "exactly goal. Values can be negative.\n";
            vector<int> changes;
            if (!lab::read("changes (integers separated by spaces)", changes)) return 0;
            int goal;
            if (!lab::read("goal", goal)) return 0;
            lab::result(exactRuns(changes, goal));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
