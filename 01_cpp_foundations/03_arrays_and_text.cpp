/*
================================================================
    ARRAYS AND STRINGS
================================================================

1. Total length integers in a built-in array. A null address with length zero gives 0.
2. Return the first index with a mark lower than its immediate predecessor, or -1.
3. Take the first character of each space-separated word. Ignore repeated and leading
   spaces.
4. Keep only the last visible characters readable. Replace the rest with #. Treat a negative
   count as zero.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Total length integers in a built-in array. A null address with length zero gives 0.
long long arrayTotal(const int* values, int length) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the first index with a mark lower than its immediate predecessor, or -1.
int firstDrop(const vector<int>& marks) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Take the first character of each space-separated word. Ignore repeated and leading
//    spaces.
string initials(const string& fullName) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Keep only the last visible characters readable. Replace the rest with #. Treat a
//    negative count as zero.
string maskCode(string code, int visible) {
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
        cout << "[1] arrayTotal\n";
        cout << "Total length integers in a built-in array. A null address with length zero gives 0.\n";
        {
            int values[] = {4, -2, 7};
            (void)values;
            lab::check("[4,-2,7], 3", arrayTotal(values, 3), 9LL);
        }
        {
            int values[] = {4, -2, 7};
            (void)values;
            lab::check("nullptr, 0", arrayTotal(nullptr, 0), 0LL);
        }
        break;
    }
    case 2: {
        cout << "[2] firstDrop\n";
        cout << "Return the first index with a mark lower than its immediate predecessor, or -1.\n";
        lab::check("{6, 6, 3, 2}", firstDrop({6, 6, 3, 2}), 2);
        lab::check("{}", firstDrop({}), -1);
        lab::check("{9}", firstDrop({9}), -1);
        break;
    }
    case 3: {
        cout << "[3] initials\n";
        cout << "Take the first character of each space-separated word. Ignore repeated and "
                "leading spaces.\n";
        lab::check("\"  Mira  Das\"", initials("  Mira  Das"), string{"MD"});
        lab::check("\"   \"", initials("   "), string{""});
        lab::check("\"A\"", initials("A"), string{"A"});
        break;
    }
    case 4: {
        cout << "[4] maskCode\n";
        cout << "Keep only the last visible characters readable. Replace the rest with #. Treat "
                "a negative count as zero.\n";
        lab::check("\"LAB42\", 2", maskCode("LAB42", 2), string{"###42"});
        lab::check("\"A\", 3", maskCode("A", 3), string{"A"});
        lab::check("\"ok\", -1", maskCode("ok", -1), string{"##"});
        break;
    }
    }
}

void menu() {
    cout << "\nArrays and strings\n"
         << "  1. arrayTotal\n"
         << "  2. firstDrop *\n"
         << "  3. initials *\n"
         << "  4. maskCode *\n"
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
        case 2: {
            cout << "Return the first index with a mark lower than its immediate predecessor, or -1.\n";
            vector<int> marks;
            if (!lab::read("marks (integers separated by spaces)", marks)) return 0;
            lab::result(firstDrop(marks));
            break;
        }
        case 3: {
            cout << "Take the first character of each space-separated word. Ignore repeated and "
                    "leading spaces.\n";
            string fullName;
            if (!lab::read("fullName", fullName)) return 0;
            lab::result(initials(fullName));
            break;
        }
        case 4: {
            cout << "Keep only the last visible characters readable. Replace the rest with #. "
                    "Treat a negative count as zero.\n";
            string code;
            if (!lab::read("code", code)) return 0;
            int visible;
            if (!lab::read("visible", visible)) return 0;
            lab::result(maskCode(code, visible));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
