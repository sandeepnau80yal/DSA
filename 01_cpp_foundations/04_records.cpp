/*
================================================================
    STRUCTURES AND RECORDS
================================================================

1. A student passes if both marks are at least 40.
2. Return the name with the higher combined score. Break ties by lexicographically smaller
   name.
3. Return names with both marks at least 75 in input order, separated by single spaces.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

struct Student {
    string name;
    int theory;
    int lab;
};

// 1. A student passes if both marks are at least 40.
bool passed(const Student& student) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the name with the higher combined score. Break ties by lexicographically
//    smaller name.
string award(const Student& a, const Student& b) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Return names with both marks at least 75 in input order, separated by single spaces.
string meritList(const vector<Student>& students) {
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
        cout << "[1] passed\n";
        cout << "A student passes if both marks are at least 40.\n";
        lab::check("Student{\"Dev\", 85, 40}", passed(Student{"Dev", 85, 40}), true);
        lab::check("Student{\"Jo\", 39, 100}", passed(Student{"Jo", 39, 100}), false);
        break;
    }
    case 2: {
        cout << "[2] award\n";
        cout << "Return the name with the higher combined score. Break ties by lexicographically "
                "smaller name.\n";
        lab::check("Student{\"Mira\", 80, 50}, Student{\"Ravi\", 60, 80}",
                   award(Student{"Mira", 80, 50}, Student{"Ravi", 60, 80}), string{"Ravi"});
        lab::check("Student{\"Bo\", 50, 60}, Student{\"Anu\", 55, 55}",
                   award(Student{"Bo", 50, 60}, Student{"Anu", 55, 55}), string{"Anu"});
        break;
    }
    case 3: {
        cout << "[3] meritList\n";
        cout << "Return names with both marks at least 75 in input order, separated by single "
                "spaces.\n";
        lab::check("vector<Student>{{\"Ria\", 78, 90}, {\"Raj\", 40, 90}, {\"Mo\", 75, 75}}",
                   meritList(vector<Student>{{"Ria", 78, 90}, {"Raj", 40, 90}, {"Mo", 75, 75}}), string{"Ria Mo"});
        lab::check("vector<Student>{}", meritList(vector<Student>{}), string{""});
        break;
    }
    }
}

void menu() {
    cout << "\nStructures and records\n"
         << "  1. passed\n"
         << "  2. award\n"
         << "  3. meritList\n"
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
