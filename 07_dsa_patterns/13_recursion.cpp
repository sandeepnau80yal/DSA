/*
================================================================
    RECURSION
================================================================

1. Basic - Recursively report the total of all positive integers up to n. Use n from 0 to
   1000.
2. Practice - Compute an integer power recursively. Exponent ranges from 0 to 20 and results
   fit signed 64 bits. Define exponent zero to give 1.
3. Interview - A shipment uses balanced square brackets for nested boxes and letters for
   items. Return maximum nesting depth or -1 for malformed brackets.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Recursively report the total of all positive integers up to n. Use n from 0 to
//    1000.
long long sumTo(int n) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Compute an integer power recursively. Exponent ranges from 0 to 20 and
//    results fit signed 64 bits. Define exponent zero to give 1.
long long intPower(int base, int exponent) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - A shipment uses balanced square brackets for nested boxes and letters for
//    items. Return maximum nesting depth or -1 for malformed brackets.
int parcelDepth(const string& code) {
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

} // namespace lab

// Sample inputs and expected results. Add your own cases here.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] sumTo\n";
        cout << "Basic - Recursively report the total of all positive integers up to n. Use n "
                "from 0 to 1000.\n";
        lab::check("5", sumTo(5), 15LL);
        lab::check("0", sumTo(0), 0LL);
        break;
    }
    case 2: {
        cout << "[2] intPower\n";
        cout << "Practice - Compute an integer power recursively. Exponent ranges from 0 to 20 "
                "and results fit signed 64 bits. Define exponent zero to give 1.\n";
        lab::check("-3, 3", intPower(-3, 3), -27LL);
        lab::check("0, 0", intPower(0, 0), 1LL);
        lab::check("2, 10", intPower(2, 10), 1024LL);
        break;
    }
    case 3: {
        cout << "[3] parcelDepth\n";
        cout << "Interview - A shipment uses balanced square brackets for nested boxes and "
                "letters for items. Return maximum nesting depth or -1 for malformed brackets.\n";
        lab::check("\"[a[b[c]]d]\"", parcelDepth("[a[b[c]]d]"), 3);
        lab::check("\"ab\"", parcelDepth("ab"), 0);
        lab::check("\"][\"", parcelDepth("]["), -1);
        lab::check("\"[[a]\"", parcelDepth("[[a]"), -1);
        break;
    }
    }
}

void menu() {
    cout << "\nRecursion\n"
         << "  1. Basic - sumTo *\n"
         << "  2. Practice - intPower *\n"
         << "  3. Interview - parcelDepth *\n"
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
            cout << "Basic - Recursively report the total of all positive integers up to n. Use "
                    "n from 0 to 1000.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            lab::result(sumTo(n));
            break;
        }
        case 2: {
            cout << "Practice - Compute an integer power recursively. Exponent ranges from 0 to "
                    "20 and results fit signed 64 bits. Define exponent zero to give 1.\n";
            int base;
            if (!lab::read("base", base)) return 0;
            int exponent;
            if (!lab::read("exponent", exponent)) return 0;
            lab::result(intPower(base, exponent));
            break;
        }
        case 3: {
            cout << "Interview - A shipment uses balanced square brackets for nested boxes and "
                    "letters for items. Return maximum nesting depth or -1 for malformed "
                    "brackets.\n";
            string code;
            if (!lab::read("code", code)) return 0;
            lab::result(parcelDepth(code));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
