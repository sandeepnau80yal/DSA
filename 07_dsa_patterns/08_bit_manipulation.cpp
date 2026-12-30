/*
================================================================
    BIT MANIPULATION
================================================================

All masks and ids are nonnegative and less than 2^30.

1. Basic - Read the zero-based bit from the least significant end. Positions outside 0..29
   give false.
2. Practice - Count switches that differ between masks.
3. Interview - All badge ids occur exactly twice except two ids that occur once. Return
   those two in increasing order using constant auxiliary space.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Read the zero-based bit from the least significant end. Positions outside
//    0..29 give false.
bool isLit(int mask, int position) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Count switches that differ between masks.
int lightsChanged(int before, int after) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - All badge ids occur exactly twice except two ids that occur once. Return
//    those two in increasing order using constant auxiliary space.
vector<int> oddBadges(const vector<int>& ids) {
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
        cout << "[1] isLit\n";
        cout << "Basic - Read the zero-based bit from the least significant end. Positions "
                "outside 0..29 give false.\n";
        lab::check("10, 3", isLit(10, 3), true);
        lab::check("10, 0", isLit(10, 0), false);
        lab::check("1, -1", isLit(1, -1), false);
        break;
    }
    case 2: {
        cout << "[2] lightsChanged\n";
        cout << "Practice - Count switches that differ between masks.\n";
        lab::check("12, 10", lightsChanged(12, 10), 2);
        lab::check("0, 0", lightsChanged(0, 0), 0);
        lab::check("7, 0", lightsChanged(7, 0), 3);
        break;
    }
    case 3: {
        cout << "[3] oddBadges\n";
        cout << "Interview - All badge ids occur exactly twice except two ids that occur once. "
                "Return those two in increasing order using constant auxiliary space.\n";
        lab::check("{8, 3, 1, 8, 3, 5}", oddBadges({8, 3, 1, 8, 3, 5}), vector<int>{1, 5});
        lab::check("{7, 0}", oddBadges({7, 0}), vector<int>{0, 7});
        break;
    }
    }
}

void menu() {
    cout << "\nBit manipulation\n"
         << "  1. Basic - isLit *\n"
         << "  2. Practice - lightsChanged *\n"
         << "  3. Interview - oddBadges *\n"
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
            cout << "Basic - Read the zero-based bit from the least significant end. Positions "
                    "outside 0..29 give false.\n";
            int mask;
            if (!lab::read("mask", mask)) return 0;
            int position;
            if (!lab::read("position", position)) return 0;
            lab::result(isLit(mask, position));
            break;
        }
        case 2: {
            cout << "Practice - Count switches that differ between masks.\n";
            int before;
            if (!lab::read("before", before)) return 0;
            int after;
            if (!lab::read("after", after)) return 0;
            lab::result(lightsChanged(before, after));
            break;
        }
        case 3: {
            cout << "Interview - All badge ids occur exactly twice except two ids that occur "
                    "once. Return those two in increasing order using constant auxiliary space.\n";
            vector<int> ids;
            if (!lab::read("ids (integers separated by spaces)", ids)) return 0;
            lab::result(oddBadges(ids));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
