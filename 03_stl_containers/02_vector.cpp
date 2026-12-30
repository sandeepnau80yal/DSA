/*
================================================================
    STD::VECTOR
================================================================

All positions start at zero. Return sequences as vector<int>. Use the named container for
each operation.

1. Declare and initialise a vector<int> containing first and last in that order. Return its
   contents.
2. Read integers from one line into this container. Preserve input order. Return its
   contents.
3. Traverse the container in its natural order and report the values.
4. Use iterators to report values from last to first.
5. Access a zero-based position. Return -1 if invalid.
6. Update the given position and return all values. Ignore invalid positions.
7. Insert before index, allowing the end position. Ignore invalid positions.
8. Erase one item at index. Return the unchanged sequence for an invalid index.
9. Test membership of target.
10. Count occurrences of target.
11. Report minimum and maximum in that order. Return empty for no data.
12. Report element count and an empty flag (1 for empty, 0 otherwise).
13. Clear the container and return its final contents.
14. Resize to a nonnegative length. Fill new entries with -1.
15. Make a copy of items and compare the copy with other for equality.
16. Report the second-largest distinct score as a singleton, or empty if absent.
17. Give tight time for n items, as an O term. Queries: index, amortized push_back, erase
   first. Assume fixed-size keys and values.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Declare and initialise a vector<int> containing first and last in that order. Return
//    its contents.
vector<int> createValues(int first, int last) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read integers from one line into this container. Preserve input order. Return its
//    contents.
vector<int> readInput(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Traverse the container in its natural order and report the values.
vector<int> visitValues(const vector<int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use iterators to report values from last to first.
vector<int> iteratorWalk(const vector<int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Access a zero-based position. Return -1 if invalid.
int valueAt(const vector<int>& items, int index) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Update the given position and return all values. Ignore invalid positions.
vector<int> replaceAt(vector<int> items, int index, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Insert before index, allowing the end position. Ignore invalid positions.
vector<int> insertAt(vector<int> items, int index, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Erase one item at index. Return the unchanged sequence for an invalid index.
vector<int> eraseAt(vector<int> items, int index) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Test membership of target.
bool containsValue(const vector<int>& items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 10. Count occurrences of target.
int frequency(const vector<int>& items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 11. Report minimum and maximum in that order. Return empty for no data.
vector<int> extremes(const vector<int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 12. Report element count and an empty flag (1 for empty, 0 otherwise).
vector<int> inspect(const vector<int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 13. Clear the container and return its final contents.
vector<int> clearValues(vector<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 14. Resize to a nonnegative length. Fill new entries with -1.
vector<int> changeLength(vector<int> items, int length) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 15. Make a copy of items and compare the copy with other for equality.
bool copyAndCompare(const vector<int>& items, const vector<int>& other) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 16. Report the second-largest distinct score as a singleton, or empty if absent.
vector<int> runnerUp(const vector<int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 17. Give tight time for n items, as an O term. Queries: index, amortized push_back, erase
//    first. Assume fixed-size keys and values.
string operationCost(const string& operation) {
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
        cout << "[1] createValues\n";
        cout << "Declare and initialise a vector<int> containing first and last in that order. "
                "Return its contents.\n";
        lab::check("4, 8", createValues(4, 8), vector<int>{4, 8});
        lab::check("0, 0", createValues(0, 0), vector<int>{0, 0});
        break;
    }
    case 2: {
        cout << "[2] readInput\n";
        cout << "Read integers from one line into this container. Preserve input order. Return "
                "its contents.\n";
        {
            istringstream stream("4 7 8 3 2");
            lab::check("\"4 7 8 3 2\"", readInput(stream), vector<int>{4, 7, 8, 3, 2});
        }
        {
            istringstream stream("");
            lab::check("\"\"", readInput(stream), vector<int>{});
        }
        {
            istringstream stream("1 -2");
            lab::check("\"1 -2\"", readInput(stream), vector<int>{1, -2});
        }
        break;
    }
    case 3: {
        cout << "[3] visitValues\n";
        cout << "Traverse the container in its natural order and report the values.\n";
        lab::check("{7, 2, 7, 4}", visitValues(vector<int>{7, 2, 7, 4}), vector<int>{7, 2, 7, 4});
        lab::check("{}", visitValues(vector<int>{}), vector<int>{});
        break;
    }
    case 4: {
        cout << "[4] iteratorWalk\n";
        cout << "Use iterators to report values from last to first.\n";
        lab::check("{7, 2, 7, 4}", iteratorWalk(vector<int>{7, 2, 7, 4}), vector<int>{4, 7, 2, 7});
        lab::check("{}", iteratorWalk(vector<int>{}), vector<int>{});
        break;
    }
    case 5: {
        cout << "[5] valueAt\n";
        cout << "Access a zero-based position. Return -1 if invalid.\n";
        lab::check("{7, 2, 7, 4}, 1", valueAt(vector<int>{7, 2, 7, 4}, 1), 2);
        lab::check("{}, -1", valueAt(vector<int>{}, -1), -1);
        lab::check("{7, 2, 7, 4}, 4", valueAt(vector<int>{7, 2, 7, 4}, 4), -1);
        break;
    }
    case 6: {
        cout << "[6] replaceAt\n";
        cout << "Update the given position and return all values. Ignore invalid positions.\n";
        lab::check("{7, 2, 7, 4}, 1, 9",
                   replaceAt(vector<int>{7, 2, 7, 4}, 1, 9), vector<int>{7, 9, 7, 4});
        lab::check("{}, 4, 9", replaceAt(vector<int>{}, 4, 9), vector<int>{});
        break;
    }
    case 7: {
        cout << "[7] insertAt\n";
        cout << "Insert before index, allowing the end position. Ignore invalid positions.\n";
        lab::check("{7, 2, 7, 4}, 1, 5",
                   insertAt(vector<int>{7, 2, 7, 4}, 1, 5), vector<int>{7, 5, 2, 7, 4});
        lab::check("{}, 0, 3", insertAt(vector<int>{}, 0, 3), vector<int>{3});
        lab::check("{7, 2, 7, 4}, -1, 9",
                   insertAt(vector<int>{7, 2, 7, 4}, -1, 9), vector<int>{7, 2, 7, 4});
        break;
    }
    case 8: {
        cout << "[8] eraseAt\n";
        cout << "Erase one item at index. Return the unchanged sequence for an invalid index.\n";
        lab::check("{7, 2, 7, 4}, 1", eraseAt(vector<int>{7, 2, 7, 4}, 1), vector<int>{7, 7, 4});
        lab::check("{}, 0", eraseAt(vector<int>{}, 0), vector<int>{});
        lab::check("{7, 2, 7, 4}, 4", eraseAt(vector<int>{7, 2, 7, 4}, 4), vector<int>{7, 2, 7, 4});
        break;
    }
    case 9: {
        cout << "[9] containsValue\n";
        cout << "Test membership of target.\n";
        lab::check("{7, 2, 7, 4}, 4", containsValue(vector<int>{7, 2, 7, 4}, 4), true);
        lab::check("{}, 2", containsValue(vector<int>{}, 2), false);
        break;
    }
    case 10: {
        cout << "[10] frequency\n";
        cout << "Count occurrences of target.\n";
        lab::check("{7, 2, 7, 4}, 7", frequency(vector<int>{7, 2, 7, 4}, 7), 2);
        lab::check("{}, 2", frequency(vector<int>{}, 2), 0);
        break;
    }
    case 11: {
        cout << "[11] extremes\n";
        cout << "Report minimum and maximum in that order. Return empty for no data.\n";
        lab::check("{7, 2, 7, 4}", extremes(vector<int>{7, 2, 7, 4}), vector<int>{2, 7});
        lab::check("{}", extremes(vector<int>{}), vector<int>{});
        break;
    }
    case 12: {
        cout << "[12] inspect\n";
        cout << "Report element count and an empty flag (1 for empty, 0 otherwise).\n";
        lab::check("{7, 2, 7, 4}", inspect(vector<int>{7, 2, 7, 4}), vector<int>{4, 0});
        lab::check("{}", inspect(vector<int>{}), vector<int>{0, 1});
        break;
    }
    case 13: {
        cout << "[13] clearValues\n";
        cout << "Clear the container and return its final contents.\n";
        lab::check("{7, 2, 7, 4}", clearValues(vector<int>{7, 2, 7, 4}), vector<int>{});
        lab::check("{}", clearValues(vector<int>{}), vector<int>{});
        break;
    }
    case 14: {
        cout << "[14] changeLength\n";
        cout << "Resize to a nonnegative length. Fill new entries with -1.\n";
        lab::check("{7, 2, 7, 4}, 2", changeLength(vector<int>{7, 2, 7, 4}, 2), vector<int>{7, 2});
        lab::check("{}, 3", changeLength(vector<int>{}, 3), vector<int>{-1, -1, -1});
        lab::check("{7, 2, 7, 4}, 0", changeLength(vector<int>{7, 2, 7, 4}, 0), vector<int>{});
        break;
    }
    case 15: {
        cout << "[15] copyAndCompare\n";
        cout << "Make a copy of items and compare the copy with other for equality.\n";
        lab::check("{7, 2, 7, 4}, {7, 2, 7, 4}",
                   copyAndCompare(vector<int>{7, 2, 7, 4}, vector<int>{7, 2, 7, 4}), true);
        lab::check("{7, 2, 7, 4}, {}", copyAndCompare(vector<int>{7, 2, 7, 4}, vector<int>{}), false);
        break;
    }
    case 16: {
        cout << "[16] runnerUp\n";
        cout << "Report the second-largest distinct score as a singleton, or empty if absent.\n";
        lab::check("{7, 2, 7, 4}", runnerUp(vector<int>{7, 2, 7, 4}), vector<int>{4});
        lab::check("{5, 5}", runnerUp(vector<int>{5, 5}), vector<int>{});
        lab::check("{}", runnerUp(vector<int>{}), vector<int>{});
        break;
    }
    case 17: {
        cout << "[17] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: index, amortized push_back, "
                "erase first. Assume fixed-size keys and values.\n";
        lab::check("\"index\"", operationCost("index"), string{"O(1)"});
        lab::check("\"amortized push_back\"", operationCost("amortized push_back"), string{"O(1)"});
        lab::check("\"erase first\"", operationCost("erase first"), string{"O(n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::vector\n"
         << "  1. createValues *\n"
         << "  2. readInput *\n"
         << "  3. visitValues\n"
         << "  4. iteratorWalk\n"
         << "  5. valueAt\n"
         << "  6. replaceAt\n"
         << "  7. insertAt\n"
         << "  8. eraseAt\n"
         << "  9. containsValue\n"
         << "  10. frequency\n"
         << "  11. extremes\n"
         << "  12. inspect\n"
         << "  13. clearValues\n"
         << "  14. changeLength\n"
         << "  15. copyAndCompare\n"
         << "  16. runnerUp\n"
         << "  17. operationCost *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 17;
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
            cout << "Declare and initialise a vector<int> containing first and last in that "
                    "order. Return its contents.\n";
            int first;
            if (!lab::read("first", first)) return 0;
            int last;
            if (!lab::read("last", last)) return 0;
            lab::result(createValues(first, last));
            break;
        }
        case 2: {
            cout << "Read integers from one line into this container. Preserve input order. "
                    "Return its contents.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readInput(stream));
            break;
        }
        case 17: {
            cout << "Give tight time for n items, as an O term. Queries: index, amortized "
                    "push_back, erase first. Assume fixed-size keys and values.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(operationCost(operation));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
