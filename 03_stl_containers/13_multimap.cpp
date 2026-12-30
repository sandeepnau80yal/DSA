/*
================================================================
    STD::MULTIMAP
================================================================

Report contents in ascending key order, flattening each entry as key then value. Preserve
insertion order within equal keys.

1. Declare a multimap<int, int> with the supplied entry. Report all contents.
2. Read key-value pairs from one line. Keep all duplicates. Ignore an unmatched final key.
   Report all contents.
3. Report every entry using a range-based traversal.
4. Use iterators to report every key, including any repetitions. Return in ascending order.
5. Insert the supplied entry. Keep all duplicates. Report contents.
6. Erase all entries for key. Report contents.
7. Report all values for key in insertion order or empty when absent.
8. Update every mapped value for an existing key. Missing keys stay absent. Return contents.
9. Check if the given key exists.
10. Count the entries for key.
11. Report smallest and largest key, or empty.
12. Report size and an empty flag.
13. Clear the container and return its remaining size.
14. Copy items and test equality with other.
15. Erase just the earliest inserted match for key. Report contents.
16. Return the smallest key at least target as a singleton, or empty.
17. Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-size
   keys and values.
0. Exit.
*/

#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Declare a multimap<int, int> with the supplied entry. Report all contents.
vector<int> createStore(int key, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read key-value pairs from one line. Keep all duplicates. Ignore an unmatched final
//    key. Report all contents.
vector<int> readInput(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Report every entry using a range-based traversal.
vector<int> traverse(const multimap<int, int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use iterators to report every key, including any repetitions. Return in ascending
//    order.
vector<int> iteratorKeys(const multimap<int, int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Insert the supplied entry. Keep all duplicates. Report contents.
vector<int> insertEntry(multimap<int, int> items, int key, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Erase all entries for key. Report contents.
vector<int> eraseKey(multimap<int, int> items, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Report all values for key in insertion order or empty when absent.
vector<int> lookup(const multimap<int, int>& items, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Update every mapped value for an existing key. Missing keys stay absent. Return
//    contents.
vector<int> updateValues(multimap<int, int> items, int key, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Check if the given key exists.
bool exists(const multimap<int, int>& items, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 10. Count the entries for key.
int frequency(const multimap<int, int>& items, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 11. Report smallest and largest key, or empty.
vector<int> keyLimits(const multimap<int, int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 12. Report size and an empty flag.
vector<int> inspect(const multimap<int, int>& items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 13. Clear the container and return its remaining size.
int clearStore(multimap<int, int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 14. Copy items and test equality with other.
bool copyAndCompare(const multimap<int, int>& items, const multimap<int, int>& other) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 15. Erase just the earliest inserted match for key. Report contents.
vector<int> eraseOne(multimap<int, int> items, int key) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 16. Return the smallest key at least target as a singleton, or empty.
vector<int> firstAtLeast(const multimap<int, int>& items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 17. Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-
//    size keys and values.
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
        cout << "[1] createStore\n";
        cout << "Declare a multimap<int, int> with the supplied entry. Report all contents.\n";
        lab::check("5, 50", createStore(5, 50), vector<int>{5, 50});
        lab::check("0, 0", createStore(0, 0), vector<int>{0, 0});
        break;
    }
    case 2: {
        cout << "[2] readInput\n";
        cout << "Read key-value pairs from one line. Keep all duplicates. Ignore an unmatched "
                "final key. Report all contents.\n";
        {
            istringstream stream("4 40 2 20 2 25 7 70");
            lab::check("\"4 40 2 20 2 25 7 70\"",
                       readInput(stream), vector<int>{2, 20, 2, 25, 4, 40, 7, 70});
        }
        {
            istringstream stream("");
            lab::check("\"\"", readInput(stream), vector<int>{});
        }
        {
            istringstream stream("3");
            lab::check("\"3\"", readInput(stream), vector<int>{});
        }
        break;
    }
    case 3: {
        cout << "[3] traverse\n";
        cout << "Report every entry using a range-based traversal.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   traverse(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), vector<int>{2, 20, 2, 25, 4, 40, 7, 70});
        lab::check("{}", traverse(multimap<int, int>{}), vector<int>{});
        break;
    }
    case 4: {
        cout << "[4] iteratorKeys\n";
        cout << "Use iterators to report every key, including any repetitions. Return in "
                "ascending order.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   iteratorKeys(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), vector<int>{2, 2, 4, 7});
        lab::check("{}", iteratorKeys(multimap<int, int>{}), vector<int>{});
        break;
    }
    case 5: {
        cout << "[5] insertEntry\n";
        cout << "Insert the supplied entry. Keep all duplicates. Report contents.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 5, 50",
                   insertEntry(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 5, 50), vector<int>{2, 20, 2, 25, 4, 40, 5, 50, 7, 70});
        lab::check("{}, 5, 50", insertEntry(multimap<int, int>{}, 5, 50), vector<int>{5, 50});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2, 28",
                   insertEntry(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2, 28), vector<int>{2, 20, 2, 25, 2, 28, 4, 40, 7, 70});
        break;
    }
    case 6: {
        cout << "[6] eraseKey\n";
        cout << "Erase all entries for key. Report contents.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2",
                   eraseKey(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2), vector<int>{4, 40, 7, 70});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9",
                   eraseKey(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9), vector<int>{2, 20, 2, 25, 4, 40, 7, 70});
        lab::check("{}, 1", eraseKey(multimap<int, int>{}, 1), vector<int>{});
        break;
    }
    case 7: {
        cout << "[7] lookup\n";
        cout << "Report all values for key in insertion order or empty when absent.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2",
                   lookup(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2), vector<int>{20, 25});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 8",
                   lookup(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 8), vector<int>{});
        break;
    }
    case 8: {
        cout << "[8] updateValues\n";
        cout << "Update every mapped value for an existing key. Missing keys stay absent. Return "
                "contents.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2, 99",
                   updateValues(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2, 99), vector<int>{2, 99, 2, 99, 4, 40, 7, 70});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 3, 8",
                   updateValues(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 3, 8), vector<int>{2, 20, 2, 25, 4, 40, 7, 70});
        break;
    }
    case 9: {
        cout << "[9] exists\n";
        cout << "Check if the given key exists.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 4",
                   exists(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 4), true);
        lab::check("{}, 4", exists(multimap<int, int>{}, 4), false);
        break;
    }
    case 10: {
        cout << "[10] frequency\n";
        cout << "Count the entries for key.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2",
                   frequency(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2), 2);
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9",
                   frequency(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9), 0);
        break;
    }
    case 11: {
        cout << "[11] keyLimits\n";
        cout << "Report smallest and largest key, or empty.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   keyLimits(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), vector<int>{2, 7});
        lab::check("{}", keyLimits(multimap<int, int>{}), vector<int>{});
        break;
    }
    case 12: {
        cout << "[12] inspect\n";
        cout << "Report size and an empty flag.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   inspect(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), vector<int>{4, 0});
        lab::check("{}", inspect(multimap<int, int>{}), vector<int>{0, 1});
        break;
    }
    case 13: {
        cout << "[13] clearStore\n";
        cout << "Clear the container and return its remaining size.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   clearStore(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), 0);
        lab::check("{}", clearStore(multimap<int, int>{}), 0);
        break;
    }
    case 14: {
        cout << "[14] copyAndCompare\n";
        cout << "Copy items and test equality with other.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, {{2, 20}, {2, 25}, {4, 40}, {7, 70}}",
                   copyAndCompare(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}), true);
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, {}",
                   copyAndCompare(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, multimap<int, int>{}), false);
        break;
    }
    case 15: {
        cout << "[15] eraseOne\n";
        cout << "Erase just the earliest inserted match for key. Report contents.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2",
                   eraseOne(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 2), vector<int>{2, 25, 4, 40, 7, 70});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9",
                   eraseOne(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9), vector<int>{2, 20, 2, 25, 4, 40, 7, 70});
        break;
    }
    case 16: {
        cout << "[16] firstAtLeast\n";
        cout << "Return the smallest key at least target as a singleton, or empty.\n";
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 3",
                   firstAtLeast(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 3), vector<int>{4});
        lab::check("{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9",
                   firstAtLeast(multimap<int, int>{{2, 20}, {2, 25}, {4, 40}, {7, 70}}, 9), vector<int>{});
        lab::check("{}, 1", firstAtLeast(multimap<int, int>{}, 1), vector<int>{});
        break;
    }
    case 17: {
        cout << "[17] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: worst find, size. Assume "
                "fixed-size keys and values.\n";
        lab::check("\"worst find\"", operationCost("worst find"), string{"O(log n)"});
        lab::check("\"size\"", operationCost("size"), string{"O(1)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::multimap\n"
         << "  1. createStore *\n"
         << "  2. readInput *\n"
         << "  3. traverse\n"
         << "  4. iteratorKeys\n"
         << "  5. insertEntry\n"
         << "  6. eraseKey\n"
         << "  7. lookup\n"
         << "  8. updateValues\n"
         << "  9. exists\n"
         << "  10. frequency\n"
         << "  11. keyLimits\n"
         << "  12. inspect\n"
         << "  13. clearStore\n"
         << "  14. copyAndCompare\n"
         << "  15. eraseOne\n"
         << "  16. firstAtLeast\n"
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
            cout << "Declare a multimap<int, int> with the supplied entry. Report all contents.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(createStore(key, value));
            break;
        }
        case 2: {
            cout << "Read key-value pairs from one line. Keep all duplicates. Ignore an "
                    "unmatched final key. Report all contents.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readInput(stream));
            break;
        }
        case 17: {
            cout << "Give tight time for n items, as an O term. Queries: worst find, size. "
                    "Assume fixed-size keys and values.\n";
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
