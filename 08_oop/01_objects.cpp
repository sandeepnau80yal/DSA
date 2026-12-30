/*
================================================================
    CLASSES, OBJECTS AND ENCAPSULATION
================================================================

1. Accept marks from 0 through 100. Leave the previous private mark intact on failure.
   Report success.
2. Read the private mark without changing the object. New objects start at zero.
3. Report the absolute mark difference between two independent Grade objects.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

class Grade {
public:
    bool setMark(int value);
    int mark() const;
    int gap(const Grade& other) const;

private:
    int score = 0;
};

// 1. Accept marks from 0 through 100. Leave the previous private mark intact on failure.
//    Report success.
bool Grade::setMark(int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read the private mark without changing the object. New objects start at zero.
int Grade::mark() const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Report the absolute mark difference between two independent Grade objects.
int Grade::gap(const Grade& other) const {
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
        cout << "[1] setMark\n";
        cout << "Accept marks from 0 through 100. Leave the previous private mark intact on "
                "failure. Report success.\n";
        {
            Grade grade;
            bool observed = grade.setMark(72);
            lab::check("72", observed, true);
        }
        {
            Grade grade;
            bool observed = grade.setMark(101);
            lab::check("101", observed, false);
        }
        {
            Grade grade;
            bool observed = grade.setMark(-1);
            lab::check("-1", observed, false);
        }
        break;
    }
    case 2: {
        cout << "[2] mark\n";
        cout << "Read the private mark without changing the object. New objects start at zero.\n";
        {
            Grade grade;
            grade.setMark(72);
            grade.setMark(101);
            int observed = grade.mark();
            lab::check("set 72, reject 101", observed, 72);
        }
        {
            Grade grade;
            int observed = grade.mark();
            lab::check("new object", observed, 0);
        }
        break;
    }
    case 3: {
        cout << "[3] gap\n";
        cout << "Report the absolute mark difference between two independent Grade objects.\n";
        {
            Grade a, b;
            a.setMark(74);
            b.setMark(90);
            int observed = a.gap(b);
            lab::check("74 and 90", observed, 16);
        }
        {
            Grade a;
            int observed = a.gap(a);
            lab::check("same object", observed, 0);
        }
        break;
    }
    }
}

void menu() {
    cout << "\nClasses, objects and encapsulation\n"
         << "  1. setMark\n"
         << "  2. mark\n"
         << "  3. gap\n"
         << "  0. Exit\n";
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
        examples(choice);
    }
}
