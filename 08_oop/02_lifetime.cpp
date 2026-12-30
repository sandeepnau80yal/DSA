/*
================================================================
    CONSTRUCTORS AND DESTRUCTORS
================================================================

1. On construction append + followed by the id to the supplied log. The referenced log
   outlives the pass. Store access to it for the lifetime exercise.
2. On destruction append - followed by the id to the same log. Observe nested scopes.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

class Pass {
public:
    Pass(string id, string& log);
    ~Pass();
    Pass(const Pass&) = delete;
    Pass& operator=(const Pass&) = delete;

private:
    string badge;
    string* events = nullptr;
};

// 1. On construction append + followed by the id to the supplied log. The referenced log
//    outlives the pass. Store access to it for the lifetime exercise.
Pass::Pass(string id, string& log) {
    // TODO: Implement this exercise.
    lab::pending();
}

// 2. On destruction append - followed by the id to the same log. Observe nested scopes.
Pass::~Pass() {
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
        cout << "[1] Pass\n";
        cout << "On construction append + followed by the id to the supplied log. The referenced "
                "log outlives the pass. Store access to it for the lifetime exercise.\n";
        {
            string log, observed;
            bool constructorPending;
            {
                Pass first("A", log);
                observed = log;
                constructorPending = lab::waiting;
            }
            lab::waiting = constructorPending;
            lab::check("new pass A", observed, string{"+A"});
        }
        {
            string log, observed;
            bool constructorPending;
            {
                Pass first("", log);
                observed = log;
                constructorPending = lab::waiting;
            }
            lab::waiting = constructorPending;
            lab::check("new pass, empty id", observed, string{"+"});
        }
        break;
    }
    case 2: {
        cout << "[2] ~Pass\n";
        cout << "On destruction append - followed by the id to the same log. Observe nested scopes.\n";
        {
            string log;
            { Pass first("A", log); }
            string observed = log;
            lab::check("one pass A", observed, string{"+A-A"});
        }
        {
            string log;
            {
                Pass first("A", log);
                { Pass second("B", log); }
            }
            string observed = log;
            lab::check("A with nested B", observed, string{"+A+B-B-A"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nConstructors and destructors\n"
         << "  1. Pass\n"
         << "  2. ~Pass\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 2;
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
        examples(choice);
    }
}
