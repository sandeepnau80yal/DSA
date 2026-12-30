/*
================================================================
    STD::ARRAY
================================================================

All positions start at zero. Return sequences as vector<int>. Use four slots for all data
exercises. Generalise the cost question to extent n.

1. Declare and initialise a array<int, 4> containing first, 0, 0, last. Return its contents.
2. Read integers from one line into this container. Keep at most four and pad missing
   entries with zeros. Return its contents.
3. Traverse the container in its natural order and report the values.
4. Use iterators to report values from last to first.
5. Access a zero-based position. Return -1 if invalid.
6. Update the given position and return all values. Ignore invalid positions.
7. Test membership of target.
8. Count occurrences of target.
9. Report minimum and maximum in that order.
10. Report element count and an empty flag (1 for empty, 0 otherwise).
11. Set every slot to value. Keep the fixed extent.
12. Make a copy of items and compare the copy with other for equality.
13. Give tight time for n items, as an O term. Queries: index, fill. Assume fixed-size keys
   and values.
0. Exit.
*/

#include <array>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

using Four = array<int, 4>;

// 1. Declare and initialise a array<int, 4> containing first, 0, 0, last. Return its
//    contents.
vector<int> createValues(int first, int last) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read integers from one line into this container. Keep at most four and pad missing
//    entries with zeros. Return its contents.
vector<int> readInput(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Traverse the container in its natural order and report the values.
vector<int> visitValues(const array<int, 4>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use iterators to report values from last to first.
vector<int> iteratorWalk(const array<int, 4>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Access a zero-based position. Return -1 if invalid.
int valueAt(const array<int, 4>& items, int index) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Update the given position and return all values. Ignore invalid positions.
vector<int> replaceAt(array<int, 4> items, int index, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Test membership of target.
bool containsValue(const array<int, 4>& items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Count occurrences of target.
int frequency(const array<int, 4>& items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Report minimum and maximum in that order.
vector<int> extremes(const array<int, 4>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 10. Report element count and an empty flag (1 for empty, 0 otherwise).
vector<int> inspect(const array<int, 4>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 11. Set every slot to value. Keep the fixed extent.
vector<int> fillSlots(array<int, 4> items, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 12. Make a copy of items and compare the copy with other for equality.
bool copyAndCompare(const array<int, 4>& items, const Four& other) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 13. Give tight time for n items, as an O term. Queries: index, fill. Assume fixed-size
//    keys and values.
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
        cout << "Declare and initialise a array<int, 4> containing first, 0, 0, last. Return its "
                "contents.\n";
        lab::check("4, 8", createValues(4, 8), vector<int>{4, 0, 0, 8});
        lab::check("0, 0", createValues(0, 0), vector<int>{0, 0, 0, 0});
        break;
    }
    case 2: {
        cout << "[2] readInput\n";
        cout << "Read integers from one line into this container. Keep at most four and pad "
                "missing entries with zeros. Return its contents.\n";
        {
            istringstream stream("4 7 8 3 2");
            lab::check("\"4 7 8 3 2\"", readInput(stream), vector<int>{4, 7, 8, 3});
        }
        {
            istringstream stream("");
            lab::check("\"\"", readInput(stream), vector<int>{0, 0, 0, 0});
        }
        {
            istringstream stream("1 -2");
            lab::check("\"1 -2\"", readInput(stream), vector<int>{1, -2, 0, 0});
        }
        break;
    }
    case 3: {
        cout << "[3] visitValues\n";
        cout << "Traverse the container in its natural order and report the values.\n";
        lab::check("{7, 2, 7, 4}", visitValues(array<int, 4>{7, 2, 7, 4}), vector<int>{7, 2, 7, 4});
        lab::check("{0, 0, 0, 0}", visitValues(array<int, 4>{0, 0, 0, 0}), vector<int>{0, 0, 0, 0});
        break;
    }
    case 4: {
        cout << "[4] iteratorWalk\n";
        cout << "Use iterators to report values from last to first.\n";
        lab::check("{7, 2, 7, 4}", iteratorWalk(array<int, 4>{7, 2, 7, 4}), vector<int>{4, 7, 2, 7});
        lab::check("{0, 0, 0, 0}", iteratorWalk(array<int, 4>{0, 0, 0, 0}), vector<int>{0, 0, 0, 0});
        break;
    }
    case 5: {
        cout << "[5] valueAt\n";
        cout << "Access a zero-based position. Return -1 if invalid.\n";
        lab::check("{7, 2, 7, 4}, 1", valueAt(array<int, 4>{7, 2, 7, 4}, 1), 2);
        lab::check("{0, 0, 0, 0}, -1", valueAt(array<int, 4>{0, 0, 0, 0}, -1), -1);
        lab::check("{7, 2, 7, 4}, 4", valueAt(array<int, 4>{7, 2, 7, 4}, 4), -1);
        break;
    }
    case 6: {
        cout << "[6] replaceAt\n";
        cout << "Update the given position and return all values. Ignore invalid positions.\n";
        lab::check("{7, 2, 7, 4}, 1, 9",
                   replaceAt(array<int, 4>{7, 2, 7, 4}, 1, 9), vector<int>{7, 9, 7, 4});
        lab::check("{0, 0, 0, 0}, 4, 9",
                   replaceAt(array<int, 4>{0, 0, 0, 0}, 4, 9), vector<int>{0, 0, 0, 0});
        break;
    }
    case 7: {
        cout << "[7] containsValue\n";
        cout << "Test membership of target.\n";
        lab::check("{7, 2, 7, 4}, 4", containsValue(array<int, 4>{7, 2, 7, 4}, 4), true);
        lab::check("{0, 0, 0, 0}, 2", containsValue(array<int, 4>{0, 0, 0, 0}, 2), false);
        break;
    }
    case 8: {
        cout << "[8] frequency\n";
        cout << "Count occurrences of target.\n";
        lab::check("{7, 2, 7, 4}, 7", frequency(array<int, 4>{7, 2, 7, 4}, 7), 2);
        lab::check("{0, 0, 0, 0}, 2", frequency(array<int, 4>{0, 0, 0, 0}, 2), 0);
        break;
    }
    case 9: {
        cout << "[9] extremes\n";
        cout << "Report minimum and maximum in that order.\n";
        lab::check("{7, 2, 7, 4}", extremes(array<int, 4>{7, 2, 7, 4}), vector<int>{2, 7});
        lab::check("{0, 0, 0, 0}", extremes(array<int, 4>{0, 0, 0, 0}), vector<int>{0, 0});
        break;
    }
    case 10: {
        cout << "[10] inspect\n";
        cout << "Report element count and an empty flag (1 for empty, 0 otherwise).\n";
        lab::check("{7, 2, 7, 4}", inspect(array<int, 4>{7, 2, 7, 4}), vector<int>{4, 0});
        lab::check("{0, 0, 0, 0}", inspect(array<int, 4>{0, 0, 0, 0}), vector<int>{4, 0});
        break;
    }
    case 11: {
        cout << "[11] fillSlots\n";
        cout << "Set every slot to value. Keep the fixed extent.\n";
        lab::check("{7, 2, 7, 4}, 6", fillSlots(array<int, 4>{7, 2, 7, 4}, 6), vector<int>{6, 6, 6, 6});
        lab::check("{0, 0, 0, 0}, 0", fillSlots(array<int, 4>{0, 0, 0, 0}, 0), vector<int>{0, 0, 0, 0});
        break;
    }
    case 12: {
        cout << "[12] copyAndCompare\n";
        cout << "Make a copy of items and compare the copy with other for equality.\n";
        lab::check("{7, 2, 7, 4}, {7, 2, 7, 4}",
                   copyAndCompare(array<int, 4>{7, 2, 7, 4}, array<int, 4>{7, 2, 7, 4}), true);
        lab::check("{7, 2, 7, 4}, {0, 0, 0, 0}",
                   copyAndCompare(array<int, 4>{7, 2, 7, 4}, array<int, 4>{0, 0, 0, 0}), false);
        break;
    }
    case 13: {
        cout << "[13] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: index, fill. Assume "
                "fixed-size keys and values.\n";
        lab::check("\"index\"", operationCost("index"), string{"O(1)"});
        lab::check("\"fill\"", operationCost("fill"), string{"O(n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::array\n"
         << "  1. createValues *\n"
         << "  2. readInput *\n"
         << "  3. visitValues\n"
         << "  4. iteratorWalk\n"
         << "  5. valueAt\n"
         << "  6. replaceAt\n"
         << "  7. containsValue\n"
         << "  8. frequency\n"
         << "  9. extremes\n"
         << "  10. inspect\n"
         << "  11. fillSlots\n"
         << "  12. copyAndCompare\n"
         << "  13. operationCost *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 13;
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
            cout << "Declare and initialise a array<int, 4> containing first, 0, 0, last. Return "
                    "its contents.\n";
            int first;
            if (!lab::read("first", first)) return 0;
            int last;
            if (!lab::read("last", last)) return 0;
            lab::result(createValues(first, last));
            break;
        }
        case 2: {
            cout << "Read integers from one line into this container. Keep at most four and pad "
                    "missing entries with zeros. Return its contents.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readInput(stream));
            break;
        }
        case 13: {
            cout << "Give tight time for n items, as an O term. Queries: index, fill. Assume "
                    "fixed-size keys and values.\n";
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
