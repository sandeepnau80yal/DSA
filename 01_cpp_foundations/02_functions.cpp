/*
================================================================
    FUNCTIONS, VALUES AND REFERENCES
================================================================

1. Write a function returning the absolute gap between two small integers.
2. Apply a bonus by value. Return the new balance and leave the original unchanged.
3. Deduct a nonnegative cost by reference only if the balance covers it.
4. Put the smaller value into a and the larger into b. Support two references to the same
   variable.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Write a function returning the absolute gap between two small integers.
int largerGap(int a, int b) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Apply a bonus by value. Return the new balance and leave the original unchanged.
int trialCredit(int balance, int bonus) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Deduct a nonnegative cost by reference only if the balance covers it.
void redeem(int& balance, int cost) {
    // TODO: Implement this exercise.
    lab::pending();
}

// 4. Put the smaller value into a and the larger into b. Support two references to the same
//    variable.
void orderPair(int& a, int& b) {
    // TODO: Implement this exercise.
    lab::pending();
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
        cout << "[1] largerGap\n";
        cout << "Write a function returning the absolute gap between two small integers.\n";
        lab::check("7, 12", largerGap(7, 12), 5);
        lab::check("-2, -2", largerGap(-2, -2), 0);
        break;
    }
    case 2: {
        cout << "[2] trialCredit\n";
        cout << "Apply a bonus by value. Return the new balance and leave the original unchanged.\n";
        {
            int cash = 8, expected = 11;
            int original = cash;
            int updated = trialCredit(cash, 3);
            lab::check("8, bonus 3", updated == expected && cash == original, true);
        }
        {
            int cash = -3, expected = 0;
            int original = cash;
            int updated = trialCredit(cash, 3);
            lab::check("-3, bonus 3", updated == expected && cash == original, true);
        }
        break;
    }
    case 3: {
        cout << "[3] redeem\n";
        cout << "Deduct a nonnegative cost by reference only if the balance covers it.\n";
        {
            int cash = 8;
            redeem(cash, 3);
            lab::check("8, cost 3", cash, 5);
        }
        {
            int cash = 2;
            redeem(cash, 3);
            lab::check("2, cost 3", cash, 2);
        }
        break;
    }
    case 4: {
        cout << "[4] orderPair\n";
        cout << "Put the smaller value into a and the larger into b. Support two references to "
                "the same variable.\n";
        {
            int a = 9, b = 2; orderPair(a, b);
            lab::check("9, 2", vector<int>{a, b}, {2, 9});
        }
        {
            int a = 7; int& b = a; orderPair(a, b);
            lab::check("7, same object", vector<int>{a, b}, {7, 7});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nFunctions, values and references\n"
         << "  1. largerGap *\n"
         << "  2. trialCredit\n"
         << "  3. redeem\n"
         << "  4. orderPair\n"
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
            cout << "Write a function returning the absolute gap between two small integers.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(largerGap(a, b));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
