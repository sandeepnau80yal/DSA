/*
================================================================
    SMART POINTERS AND RAII
================================================================

Also check the lifetime events in a debugger. A final count alone cannot prove correct
cleanup.

1. Transfer exclusive ownership into another unique_ptr within the exercise. Return its
   value or -1 for an empty owner.
2. Read a live shared object through a weak observer. Return -1 when it expired.
3. Design an RAII guard tracking active resources. Open count guards in a nested scope. Stop
   before index stopAt if valid. Report live counts immediately before and after the scope
   ends.
0. Exit.
*/

#include <iostream>
#include <memory>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// Define your guard type here as part of exercise 3.

// 1. Transfer exclusive ownership into another unique_ptr within the exercise. Return its
//    value or -1 for an empty owner.
int transferOwner(unique_ptr<int> token) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read a live shared object through a weak observer. Return -1 when it expired.
int observerValue(weak_ptr<int> observer) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Design an RAII guard tracking active resources. Open count guards in a nested scope.
//    Stop before index stopAt if valid. Report live counts immediately before and after the
//    scope ends.
vector<int> scopeAudit(int count, int stopAt) {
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
        cout << "[1] transferOwner\n";
        cout << "Transfer exclusive ownership into another unique_ptr within the exercise. "
                "Return its value or -1 for an empty owner.\n";
        lab::check("make_unique<int>(16)", transferOwner(make_unique<int>(16)), 16);
        lab::check("unique_ptr<int>{}", transferOwner(unique_ptr<int>{}), -1);
        break;
    }
    case 2: {
        cout << "[2] observerValue\n";
        cout << "Read a live shared object through a weak observer. Return -1 when it expired.\n";
        {
            auto owner = make_shared<int>(8);
            (void)owner;
            lab::check("live 8", observerValue(weak_ptr<int>(owner)), 8);
        }
        {
            auto owner = make_shared<int>(8);
            (void)owner;
            lab::check("empty", observerValue(weak_ptr<int>{}), -1);
        }
        break;
    }
    case 3: {
        cout << "[3] scopeAudit\n";
        cout << "Design an RAII guard tracking active resources. Open count guards in a nested "
                "scope. Stop before index stopAt if valid. Report live counts immediately before "
                "and after the scope ends.\n";
        lab::check("4, 2", scopeAudit(4, 2), vector<int>{2, 0});
        lab::check("3, -1", scopeAudit(3, -1), vector<int>{3, 0});
        lab::check("0, 0", scopeAudit(0, 0), vector<int>{0, 0});
        break;
    }
    }
}

void menu() {
    cout << "\nSmart pointers and RAII\n"
         << "  1. transferOwner\n"
         << "  2. observerValue\n"
         << "  3. scopeAudit *\n"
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
        case 3: {
            cout << "Design an RAII guard tracking active resources. Open count guards in a "
                    "nested scope. Stop before index stopAt if valid. Report live counts "
                    "immediately before and after the scope ends.\n";
            int count;
            if (!lab::read("count", count)) return 0;
            int stopAt;
            if (!lab::read("stopAt", stopAt)) return 0;
            lab::result(scopeAudit(count, stopAt));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
