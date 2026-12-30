/*
================================================================
    TOP K ELEMENTS
================================================================

k is nonnegative unless stated otherwise.

1. Basic - Return up to k largest scores in descending order, including repeats.
2. Practice - Report up to k distinct tags by decreasing frequency. Prefer smaller ids on
   ties.
3. Interview - After each arriving nonnegative score report the k-th largest seen so far,
   counting repeats. Report -1 until enough arrive. Here k is positive.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - Return up to k largest scores in descending order, including repeats.
vector<int> bestScores(const vector<int>& scores, int k) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Report up to k distinct tags by decreasing frequency. Prefer smaller ids on
//    ties.
vector<int> supportTags(const vector<int>& tags, int k) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - After each arriving nonnegative score report the k-th largest seen so far,
//    counting repeats. Report -1 until enough arrive. Here k is positive.
vector<int> liveCutoff(const vector<int>& scores, int k) {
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
        cout << "[1] bestScores\n";
        cout << "Basic - Return up to k largest scores in descending order, including repeats.\n";
        lab::check("{3, 9, 2, 9}, 2", bestScores({3, 9, 2, 9}, 2), vector<int>{9, 9});
        lab::check("{4}, 3", bestScores({4}, 3), vector<int>{4});
        lab::check("{}, 0", bestScores({}, 0), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] supportTags\n";
        cout << "Practice - Report up to k distinct tags by decreasing frequency. Prefer smaller "
                "ids on ties.\n";
        lab::check("{4, 2, 4, 2, 3}, 2", supportTags({4, 2, 4, 2, 3}, 2), vector<int>{2, 4});
        lab::check("{1}, 0", supportTags({1}, 0), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] liveCutoff\n";
        cout << "Interview - After each arriving nonnegative score report the k-th largest seen "
                "so far, counting repeats. Report -1 until enough arrive. Here k is positive.\n";
        lab::check("{3, 8, 1, 9, 8}, 2", liveCutoff({3, 8, 1, 9, 8}, 2), vector<int>{-1, 3, 3, 8, 8});
        lab::check("{4, 4}, 1", liveCutoff({4, 4}, 1), vector<int>{4, 4});
        lab::check("{}, 3", liveCutoff({}, 3), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nTop K elements\n"
         << "  1. Basic - bestScores *\n"
         << "  2. Practice - supportTags *\n"
         << "  3. Interview - liveCutoff *\n"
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
            cout << "Basic - Return up to k largest scores in descending order, including repeats.\n";
            vector<int> scores;
            if (!lab::read("scores (integers separated by spaces)", scores)) return 0;
            int k;
            if (!lab::read("k", k)) return 0;
            lab::result(bestScores(scores, k));
            break;
        }
        case 2: {
            cout << "Practice - Report up to k distinct tags by decreasing frequency. Prefer "
                    "smaller ids on ties.\n";
            vector<int> tags;
            if (!lab::read("tags (integers separated by spaces)", tags)) return 0;
            int k;
            if (!lab::read("k", k)) return 0;
            lab::result(supportTags(tags, k));
            break;
        }
        case 3: {
            cout << "Interview - After each arriving nonnegative score report the k-th largest "
                    "seen so far, counting repeats. Report -1 until enough arrive. Here k is "
                    "positive.\n";
            vector<int> scores;
            if (!lab::read("scores (integers separated by spaces)", scores)) return 0;
            int k;
            if (!lab::read("k", k)) return 0;
            lab::result(liveCutoff(scores, k));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
