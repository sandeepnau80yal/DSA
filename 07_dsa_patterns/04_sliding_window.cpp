/*
================================================================
    SLIDING WINDOW
================================================================

1. Basic - Report sums of all full blocks of width consecutive readings in start order.
   Invalid widths give empty.
2. Practice - For nonnegative readings and limit, find the longest consecutive stretch whose
   total is at most limit.
3. Interview - Each character is a band. Return the earliest longest half-open interval
   containing at most types distinct bands. No valid nonempty interval gives empty.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Report sums of all full blocks of width consecutive readings in start order.
//    Invalid widths give empty.
vector<int> blockTotals(const vector<int>& readings, int width) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - For nonnegative readings and limit, find the longest consecutive stretch
//    whose total is at most limit.
int quietStretch(const vector<int>& noise, int limit) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each character is a band. Return the earliest longest half-open interval
//    containing at most types distinct bands. No valid nonempty interval gives empty.
vector<int> festivalPass(const string& bands, int types) {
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
        cout << "[1] blockTotals\n";
        cout << "Basic - Report sums of all full blocks of width consecutive readings in start "
                "order. Invalid widths give empty.\n";
        lab::check("{2, -1, 4, 3}, 2", blockTotals({2, -1, 4, 3}, 2), vector<int>{1, 3, 7});
        lab::check("{5}, 2", blockTotals({5}, 2), vector<int>{});
        lab::check("{1}, 0", blockTotals({1}, 0), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] quietStretch\n";
        cout << "Practice - For nonnegative readings and limit, find the longest consecutive "
                "stretch whose total is at most limit.\n";
        lab::check("{2, 0, 1, 3, 1}, 3", quietStretch({2, 0, 1, 3, 1}, 3), 3);
        lab::check("{6}, 1", quietStretch({6}, 1), 0);
        lab::check("{}, 2", quietStretch({}, 2), 0);
        break;
    }
    case 3: {
        cout << "[3] festivalPass\n";
        cout << "Interview - Each character is a band. Return the earliest longest half-open "
                "interval containing at most types distinct bands. No valid nonempty interval "
                "gives empty.\n";
        lab::check("\"abaccca\", 2", festivalPass("abaccca", 2), vector<int>{2, 7});
        lab::check("\"abba\", 1", festivalPass("abba", 1), vector<int>{1, 3});
        lab::check("\"abc\", 0", festivalPass("abc", 0), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nSliding window\n"
         << "  1. Basic - blockTotals *\n"
         << "  2. Practice - quietStretch *\n"
         << "  3. Interview - festivalPass *\n"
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
            cout << "Basic - Report sums of all full blocks of width consecutive readings in "
                    "start order. Invalid widths give empty.\n";
            vector<int> readings;
            if (!lab::read("readings (integers separated by spaces)", readings)) return 0;
            int width;
            if (!lab::read("width", width)) return 0;
            lab::result(blockTotals(readings, width));
            break;
        }
        case 2: {
            cout << "Practice - For nonnegative readings and limit, find the longest consecutive "
                    "stretch whose total is at most limit.\n";
            vector<int> noise;
            if (!lab::read("noise (integers separated by spaces)", noise)) return 0;
            int limit;
            if (!lab::read("limit", limit)) return 0;
            lab::result(quietStretch(noise, limit));
            break;
        }
        case 3: {
            cout << "Interview - Each character is a band. Return the earliest longest half-open "
                    "interval containing at most types distinct bands. No valid nonempty "
                    "interval gives empty.\n";
            string bands;
            if (!lab::read("bands", bands)) return 0;
            int types;
            if (!lab::read("types", types)) return 0;
            lab::result(festivalPass(bands, types));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
