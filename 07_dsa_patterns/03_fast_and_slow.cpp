/*
================================================================
    FAST AND SLOW POINTERS
================================================================

Each index is a stop. nextId gives the next stop or -1 for termination. Begin at stop 0 when
present.

1. Basic - On a terminating route, return the id of its middle stop. For even lengths choose
   the later one. Empty gives -1.
2. Practice - Does the route revisit a stop?
3. Interview - Report the first repeated stop and the number of distinct stops in its loop.
   Return empty for a terminating route.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - On a terminating route, return the id of its middle stop. For even lengths
//    choose the later one. Empty gives -1.
int centralStop(const vector<int>& nextId) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Does the route revisit a stop?
bool loopsForever(const vector<int>& nextId) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Report the first repeated stop and the number of distinct stops in its
//    loop. Return empty for a terminating route.
vector<int> loopProfile(const vector<int>& nextId) {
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
        cout << "[1] centralStop\n";
        cout << "Basic - On a terminating route, return the id of its middle stop. For even "
                "lengths choose the later one. Empty gives -1.\n";
        lab::check("{2, -1, 3, 1}", centralStop({2, -1, 3, 1}), 3);
        lab::check("{}", centralStop({}), -1);
        lab::check("{-1}", centralStop({-1}), 0);
        break;
    }
    case 2: {
        cout << "[2] loopsForever\n";
        cout << "Practice - Does the route revisit a stop?\n";
        lab::check("{1, 2, 1}", loopsForever({1, 2, 1}), true);
        lab::check("{-1}", loopsForever({-1}), false);
        lab::check("{0}", loopsForever({0}), true);
        break;
    }
    case 3: {
        cout << "[3] loopProfile\n";
        cout << "Interview - Report the first repeated stop and the number of distinct stops in "
                "its loop. Return empty for a terminating route.\n";
        lab::check("{3, 2, 4, 1, 1}", loopProfile({3, 2, 4, 1, 1}), vector<int>{1, 3});
        lab::check("{0}", loopProfile({0}), vector<int>{0, 1});
        lab::check("{1, -1}", loopProfile({1, -1}), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nFast and slow pointers\n"
         << "  1. Basic - centralStop *\n"
         << "  2. Practice - loopsForever *\n"
         << "  3. Interview - loopProfile *\n"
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
            cout << "Basic - On a terminating route, return the id of its middle stop. For even "
                    "lengths choose the later one. Empty gives -1.\n";
            vector<int> nextId;
            if (!lab::read("nextId (integers separated by spaces)", nextId)) return 0;
            lab::result(centralStop(nextId));
            break;
        }
        case 2: {
            cout << "Practice - Does the route revisit a stop?\n";
            vector<int> nextId;
            if (!lab::read("nextId (integers separated by spaces)", nextId)) return 0;
            lab::result(loopsForever(nextId));
            break;
        }
        case 3: {
            cout << "Interview - Report the first repeated stop and the number of distinct stops "
                    "in its loop. Return empty for a terminating route.\n";
            vector<int> nextId;
            if (!lab::read("nextId (integers separated by spaces)", nextId)) return 0;
            lab::result(loopProfile(nextId));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
