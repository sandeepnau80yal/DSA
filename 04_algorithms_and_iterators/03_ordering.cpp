/*
================================================================
    ORDERING, COMPARATORS AND LAMBDAS
================================================================

1. Use std::sort to report ascending order.
2. Use std::stable_sort to return original zero-based indices by descending score. Preserve
   arrival order for ties.
3. Write a named custom comparator. Order small integers by absolute value, then numeric
   value.
4. Use a lambda that captures limit to count entries strictly above it.
5. Use std::next_permutation. Report the next lexicographic arrangement, wrapping at the
   end.
0. Exit.
*/

#include <algorithm>
#include <functional>
#include <iostream>
#include <iterator>
#include <numeric>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Use std::sort to report ascending order.
vector<int> ascending(vector<int> values) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Use std::stable_sort to return original zero-based indices by descending score.
//    Preserve arrival order for ties.
vector<int> stableRank(const vector<int>& scores) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Write a named custom comparator. Order small integers by absolute value, then numeric
//    value.
vector<int> distanceOrder(vector<int> values) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use a lambda that captures limit to count entries strictly above it.
int lambdaCount(const vector<int>& data, int limit) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Use std::next_permutation. Report the next lexicographic arrangement, wrapping at the
//    end.
vector<int> nextArrangement(vector<int> digits) {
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
        cout << "[1] ascending\n";
        cout << "Use std::sort to report ascending order.\n";
        lab::check("{3, -1, 3, 0}", ascending({3, -1, 3, 0}), vector<int>{-1, 0, 3, 3});
        lab::check("{}", ascending({}), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] stableRank\n";
        cout << "Use std::stable_sort to return original zero-based indices by descending score. "
                "Preserve arrival order for ties.\n";
        lab::check("{6, 9, 6, 9}", stableRank({6, 9, 6, 9}), vector<int>{1, 3, 0, 2});
        lab::check("{}", stableRank({}), vector<int>{});
        break;
    }
    case 3: {
        cout << "[3] distanceOrder\n";
        cout << "Write a named custom comparator. Order small integers by absolute value, then "
                "numeric value.\n";
        lab::check("{3, -1, -3, 0, 1}", distanceOrder({3, -1, -3, 0, 1}), vector<int>{0, -1, 1, -3, 3});
        lab::check("{2}", distanceOrder({2}), vector<int>{2});
        break;
    }
    case 4: {
        cout << "[4] lambdaCount\n";
        cout << "Use a lambda that captures limit to count entries strictly above it.\n";
        lab::check("{4, 9, 5}, 5", lambdaCount({4, 9, 5}, 5), 1);
        lab::check("{}, 0", lambdaCount({}, 0), 0);
        break;
    }
    case 5: {
        cout << "[5] nextArrangement\n";
        cout << "Use std::next_permutation. Report the next lexicographic arrangement, wrapping "
                "at the end.\n";
        lab::check("{1, 2, 1}", nextArrangement({1, 2, 1}), vector<int>{2, 1, 1});
        lab::check("{3, 2, 1}", nextArrangement({3, 2, 1}), vector<int>{1, 2, 3});
        lab::check("{}", nextArrangement({}), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nOrdering, comparators and lambdas\n"
         << "  1. ascending *\n"
         << "  2. stableRank *\n"
         << "  3. distanceOrder *\n"
         << "  4. lambdaCount *\n"
         << "  5. nextArrangement *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 5;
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
            cout << "Use std::sort to report ascending order.\n";
            vector<int> values;
            if (!lab::read("values (integers separated by spaces)", values)) return 0;
            lab::result(ascending(values));
            break;
        }
        case 2: {
            cout << "Use std::stable_sort to return original zero-based indices by descending "
                    "score. Preserve arrival order for ties.\n";
            vector<int> scores;
            if (!lab::read("scores (integers separated by spaces)", scores)) return 0;
            lab::result(stableRank(scores));
            break;
        }
        case 3: {
            cout << "Write a named custom comparator. Order small integers by absolute value, "
                    "then numeric value.\n";
            vector<int> values;
            if (!lab::read("values (integers separated by spaces)", values)) return 0;
            lab::result(distanceOrder(values));
            break;
        }
        case 4: {
            cout << "Use a lambda that captures limit to count entries strictly above it.\n";
            vector<int> data;
            if (!lab::read("data (integers separated by spaces)", data)) return 0;
            int limit;
            if (!lab::read("limit", limit)) return 0;
            lab::result(lambdaCount(data, limit));
            break;
        }
        case 5: {
            cout << "Use std::next_permutation. Report the next lexicographic arrangement, "
                    "wrapping at the end.\n";
            vector<int> digits;
            if (!lab::read("digits (integers separated by spaces)", digits)) return 0;
            lab::result(nextArrangement(digits));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
