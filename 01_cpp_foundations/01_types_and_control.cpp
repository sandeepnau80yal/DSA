/*
================================================================
    TYPES AND CONTROL FLOW
================================================================

1. Compute the cost in paise of identical items. Inputs are nonnegative. Support totals
   above 32-bit range.
2. Return invalid for a negative age, child below 12, senior from 60 onward, otherwise
   adult.
3. Count positive multiples of 3 or 5 up to and including limit. Count each value once.
4. For up to 30 rows, return how many seats each row has. Row one has 1, row two 3, row
   three 5 and so on. Nonpositive rows give an empty result.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Compute the cost in paise of identical items. Inputs are nonnegative. Support totals
//    above 32-bit range.
long long billInPaise(int rupees, int paise, int quantity) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return invalid for a negative age, child below 12, senior from 60 onward, otherwise
//    adult.
string ticketBand(int age) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Count positive multiples of 3 or 5 up to and including limit. Count each value once.
int countMultiples(int limit) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. For up to 30 rows, return how many seats each row has. Row one has 1, row two 3, row
//    three 5 and so on. Nonpositive rows give an empty result.
vector<int> badgeRows(int rows) {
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
        cout << "[1] billInPaise\n";
        cout << "Compute the cost in paise of identical items. Inputs are nonnegative. Support "
                "totals above 32-bit range.\n";
        lab::check("12, 50, 3", billInPaise(12, 50, 3), 3750LL);
        lab::check("300000, 0, 100", billInPaise(300000, 0, 100), 3000000000LL);
        lab::check("4, 0, 0", billInPaise(4, 0, 0), 0LL);
        break;
    }
    case 2: {
        cout << "[2] ticketBand\n";
        cout << "Return invalid for a negative age, child below 12, senior from 60 onward, "
                "otherwise adult.\n";
        lab::check("21", ticketBand(21), string{"adult"});
        lab::check("11", ticketBand(11), string{"child"});
        lab::check("12", ticketBand(12), string{"adult"});
        lab::check("60", ticketBand(60), string{"senior"});
        lab::check("-2", ticketBand(-2), string{"invalid"});
        break;
    }
    case 3: {
        cout << "[3] countMultiples\n";
        cout << "Count positive multiples of 3 or 5 up to and including limit. Count each value "
                "once.\n";
        lab::check("16", countMultiples(16), 7);
        lab::check("0", countMultiples(0), 0);
        lab::check("3", countMultiples(3), 1);
        break;
    }
    case 4: {
        cout << "[4] badgeRows\n";
        cout << "For up to 30 rows, return how many seats each row has. Row one has 1, row two "
                "3, row three 5 and so on. Nonpositive rows give an empty result.\n";
        lab::check("4", badgeRows(4), vector<int>{1, 3, 5, 7});
        lab::check("0", badgeRows(0), vector<int>{});
        lab::check("-1", badgeRows(-1), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nTypes and control flow\n"
         << "  1. billInPaise *\n"
         << "  2. ticketBand *\n"
         << "  3. countMultiples *\n"
         << "  4. badgeRows *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 4;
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
            cout << "Compute the cost in paise of identical items. Inputs are nonnegative. "
                    "Support totals above 32-bit range.\n";
            int rupees;
            if (!lab::read("rupees", rupees)) return 0;
            int paise;
            if (!lab::read("paise", paise)) return 0;
            int quantity;
            if (!lab::read("quantity", quantity)) return 0;
            lab::result(billInPaise(rupees, paise, quantity));
            break;
        }
        case 2: {
            cout << "Return invalid for a negative age, child below 12, senior from 60 onward, "
                    "otherwise adult.\n";
            int age;
            if (!lab::read("age", age)) return 0;
            lab::result(ticketBand(age));
            break;
        }
        case 3: {
            cout << "Count positive multiples of 3 or 5 up to and including limit. Count each "
                    "value once.\n";
            int limit;
            if (!lab::read("limit", limit)) return 0;
            lab::result(countMultiples(limit));
            break;
        }
        case 4: {
            cout << "For up to 30 rows, return how many seats each row has. Row one has 1, row "
                    "two 3, row three 5 and so on. Nonpositive rows give an empty result.\n";
            int rows;
            if (!lab::read("rows", rows)) return 0;
            lab::result(badgeRows(rows));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
