/*
================================================================
    HASHING
================================================================

1. Basic - Report the frequency of each badge in the same order as the input badges.
2. Practice - Return the first index whose id occurs exactly once, or -1.
3. Interview - Each entry is one kit with a model id. Count how many identical-model pairs
   can be made across the two labs. Use a kit at most once.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Report the frequency of each badge in the same order as the input badges.
vector<int> badgeCounts(const vector<int>& ids) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Return the first index whose id occurs exactly once, or -1.
int firstSolo(const vector<int>& ids) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Each entry is one kit with a model id. Count how many identical-model
//    pairs can be made across the two labs. Use a kit at most once.
int sharedKits(const vector<int>& first, const vector<int>& second) {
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
        cout << "[1] badgeCounts\n";
        cout << "Basic - Report the frequency of each badge in the same order as the input badges.\n";
        lab::check("{5, 2, 5, 5}", badgeCounts({5, 2, 5, 5}), vector<int>{3, 1, 3, 3});
        lab::check("{}", badgeCounts({}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] firstSolo\n";
        cout << "Practice - Return the first index whose id occurs exactly once, or -1.\n";
        lab::check("{2, 9, 2, 4}", firstSolo({2, 9, 2, 4}), 1);
        lab::check("{1, 1}", firstSolo({1, 1}), -1);
        lab::check("{}", firstSolo({}), -1);
        break;
    }
    case 3: {
        cout << "[3] sharedKits\n";
        cout << "Interview - Each entry is one kit with a model id. Count how many "
                "identical-model pairs can be made across the two labs. Use a kit at most once.\n";
        lab::check("{4, 4, 4, 7, 2}, {4, 4, 7, 7}", sharedKits({4, 4, 4, 7, 2}, {4, 4, 7, 7}), 3);
        lab::check("{}, {2}", sharedKits({}, {2}), 0);
        lab::check("{1}, {2}", sharedKits({1}, {2}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nHashing\n"
         << "  1. Basic - badgeCounts *\n"
         << "  2. Practice - firstSolo *\n"
         << "  3. Interview - sharedKits *\n"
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
            cout << "Basic - Report the frequency of each badge in the same order as the input "
                    "badges.\n";
            vector<int> ids;
            if (!lab::read("ids (integers separated by spaces)", ids)) return 0;
            lab::result(badgeCounts(ids));
            break;
        }
        case 2: {
            cout << "Practice - Return the first index whose id occurs exactly once, or -1.\n";
            vector<int> ids;
            if (!lab::read("ids (integers separated by spaces)", ids)) return 0;
            lab::result(firstSolo(ids));
            break;
        }
        case 3: {
            cout << "Interview - Each entry is one kit with a model id. Count how many "
                    "identical-model pairs can be made across the two labs. Use a kit at most "
                    "once.\n";
            vector<int> first;
            if (!lab::read("first (integers separated by spaces)", first)) return 0;
            vector<int> second;
            if (!lab::read("second (integers separated by spaces)", second)) return 0;
            lab::result(sharedKits(first, second));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
