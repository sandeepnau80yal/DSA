/*
================================================================
    RECURSION AND COMPLEXITY
================================================================

1. Recursively compute the digit sum of a nonnegative integer.
2. Use recursion to test exact character symmetry, including spaces.
3. For n records, count visits if every distinct unordered pair is reviewed once. Use 0 <= n
   <= 100000.
4. Give tight worst-case time and auxiliary space for a full scan with a scalar total
   (total) or copying n integers into a new temporary buffer (buffer). Return two O terms
   separated by a space.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Recursively compute the digit sum of a nonnegative integer.
int digitTotal(int number) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Use recursion to test exact character symmetry, including spaces.
bool mirrored(const string& text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. For n records, count visits if every distinct unordered pair is reviewed once. Use 0
//    <= n <= 100000.
long long visitCount(int n) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Give tight worst-case time and auxiliary space for a full scan with a scalar total
//    (total) or copying n integers into a new temporary buffer (buffer). Return two O terms
//    separated by a space.
string scanCosts(const string& task) {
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
        cout << "[1] digitTotal\n";
        cout << "Recursively compute the digit sum of a nonnegative integer.\n";
        lab::check("1402", digitTotal(1402), 7);
        lab::check("0", digitTotal(0), 0);
        break;
    }
    case 2: {
        cout << "[2] mirrored\n";
        cout << "Use recursion to test exact character symmetry, including spaces.\n";
        lab::check("\"abccba\"", mirrored("abccba"), true);
        lab::check("\"abc\"", mirrored("abc"), false);
        lab::check("\"\"", mirrored(""), true);
        break;
    }
    case 3: {
        cout << "[3] visitCount\n";
        cout << "For n records, count visits if every distinct unordered pair is reviewed once. "
                "Use 0 <= n <= 100000.\n";
        lab::check("5", visitCount(5), 10LL);
        lab::check("0", visitCount(0), 0LL);
        lab::check("100000", visitCount(100000), 4999950000LL);
        break;
    }
    case 4: {
        cout << "[4] scanCosts\n";
        cout << "Give tight worst-case time and auxiliary space for a full scan with a scalar "
                "total (total) or copying n integers into a new temporary buffer (buffer). "
                "Return two O terms separated by a space.\n";
        lab::check("\"total\"", scanCosts("total"), string{"O(n) O(1)"});
        lab::check("\"buffer\"", scanCosts("buffer"), string{"O(n) O(n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nRecursion and complexity\n"
         << "  1. digitTotal *\n"
         << "  2. mirrored *\n"
         << "  3. visitCount *\n"
         << "  4. scanCosts *\n"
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
            cout << "Recursively compute the digit sum of a nonnegative integer.\n";
            int number;
            if (!lab::read("number", number)) return 0;
            lab::result(digitTotal(number));
            break;
        }
        case 2: {
            cout << "Use recursion to test exact character symmetry, including spaces.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(mirrored(text));
            break;
        }
        case 3: {
            cout << "For n records, count visits if every distinct unordered pair is reviewed "
                    "once. Use 0 <= n <= 100000.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            lab::result(visitCount(n));
            break;
        }
        case 4: {
            cout << "Give tight worst-case time and auxiliary space for a full scan with a "
                    "scalar total (total) or copying n integers into a new temporary buffer "
                    "(buffer). Return two O terms separated by a space.\n";
            string task;
            if (!lab::read("task", task)) return 0;
            lab::result(scanCosts(task));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
