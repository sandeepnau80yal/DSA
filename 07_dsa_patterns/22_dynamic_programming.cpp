/*
================================================================
    DYNAMIC PROGRAMMING
================================================================

1. Basic - Count ordered routes to an exact height with moves of one or three steps. Count
   the empty route for height zero. Use 0..60.
2. Practice - Shifts occur on consecutive days. Earn the maximum total without working
   adjacent days. Skipping all shifts is allowed.
3. Interview - Each project is a pair of positive time and nonnegative credits. Each can be
   taken once. Maximise credits within hours. Use up to 100 projects and 1000 hours.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Count ordered routes to an exact height with moves of one or three steps.
//    Count the empty route for height zero. Use 0..60.
long long stairRoutes(int steps) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Shifts occur on consecutive days. Earn the maximum total without working
//    adjacent days. Skipping all shifts is allowed.
long long quietShifts(const vector<int>& pay) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each project is a pair of positive time and nonnegative credits. Each can
//    be taken once. Maximise credits within hours. Use up to 100 projects and 1000 hours.
int labBudget(const vector<int>& projects, int hours) {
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
        cout << "[1] stairRoutes\n";
        cout << "Basic - Count ordered routes to an exact height with moves of one or three "
                "steps. Count the empty route for height zero. Use 0..60.\n";
        lab::check("4", stairRoutes(4), 3LL);
        lab::check("0", stairRoutes(0), 1LL);
        lab::check("3", stairRoutes(3), 2LL);
        break;
    }
    case 2: {
        cout << "[2] quietShifts\n";
        cout << "Practice - Shifts occur on consecutive days. Earn the maximum total without "
                "working adjacent days. Skipping all shifts is allowed.\n";
        lab::check("{4, 7, 4, 8}", quietShifts({4, 7, 4, 8}), 15LL);
        lab::check("{-2, -3}", quietShifts({-2, -3}), 0LL);
        lab::check("{}", quietShifts({}), 0LL);
        break;
    }
    case 3: {
        cout << "[3] labBudget\n";
        cout << "Interview - Each project is a pair of positive time and nonnegative credits. "
                "Each can be taken once. Maximise credits within hours. Use up to 100 projects "
                "and 1000 hours.\n";
        lab::check("{3, 5, 2, 4, 4, 8}, 5", labBudget({3, 5, 2, 4, 4, 8}, 5), 9);
        lab::check("{2, 4}, 4", labBudget({2, 4}, 4), 4);
        lab::check("{}, 0", labBudget({}, 0), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nDynamic programming\n"
         << "  1. Basic - stairRoutes *\n"
         << "  2. Practice - quietShifts *\n"
         << "  3. Interview - labBudget *\n"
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
            cout << "Basic - Count ordered routes to an exact height with moves of one or three "
                    "steps. Count the empty route for height zero. Use 0..60.\n";
            int steps;
            if (!lab::read("steps", steps)) return 0;
            lab::result(stairRoutes(steps));
            break;
        }
        case 2: {
            cout << "Practice - Shifts occur on consecutive days. Earn the maximum total without "
                    "working adjacent days. Skipping all shifts is allowed.\n";
            vector<int> pay;
            if (!lab::read("pay (integers separated by spaces)", pay)) return 0;
            lab::result(quietShifts(pay));
            break;
        }
        case 3: {
            cout << "Interview - Each project is a pair of positive time and nonnegative "
                    "credits. Each can be taken once. Maximise credits within hours. Use up to "
                    "100 projects and 1000 hours.\n";
            vector<int> projects;
            if (!lab::read("projects (integers separated by spaces)", projects)) return 0;
            int hours;
            if (!lab::read("hours", hours)) return 0;
            lab::result(labBudget(projects, hours));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
