/*
================================================================
    STD::PRIORITY_QUEUE
================================================================

Use only the public adapter interface. Inputs list arrivals from earliest to latest. No
iterator access. Use the default max priority.

1. Declare an empty priority_queue<int>. Add first and then second. Return removal order.
2. Read all integers in arrival order and return removal order.
3. Traverse a copy through the public adapter interface. Report removal order.
4. Add value, then report removal order.
5. Remove one item if present. Report the remaining removal order.
6. Report top as a singleton, or empty for no items.
7. Check whether target is present using a copy.
8. Count target on a copy.
9. Report minimum and maximum, or empty.
10. Report size and an empty flag.
11. Remove all items through supported operations. Return final size.
12. Compare removal sequences of two copies for equality.
13. Give tight time for n items, as an O term. Queries: top, worst pop comparisons. Assume
   fixed-size keys and values.
0. Exit.
*/

#include <deque>
#include <functional>
#include <iostream>
#include <queue>
#include <sstream>
#include <stack>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Declare an empty priority_queue<int>. Add first and then second. Return removal order.
vector<int> createAdapter(int first, int second) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read all integers in arrival order and return removal order.
vector<int> readInput(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Traverse a copy through the public adapter interface. Report removal order.
vector<int> drainCopy(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Add value, then report removal order.
vector<int> insertValue(priority_queue<int> items, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Remove one item if present. Report the remaining removal order.
vector<int> removeNext(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Report top as a singleton, or empty for no items.
vector<int> peek(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Check whether target is present using a copy.
bool hasValue(priority_queue<int> items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Count target on a copy.
int occurrences(priority_queue<int> items, int target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Report minimum and maximum, or empty.
vector<int> limits(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 10. Report size and an empty flag.
vector<int> inspect(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 11. Remove all items through supported operations. Return final size.
int emptyAdapter(priority_queue<int> items) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 12. Compare removal sequences of two copies for equality.
bool compareCopies(priority_queue<int> first, priority_queue<int> second) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 13. Give tight time for n items, as an O term. Queries: top, worst pop comparisons.
//    Assume fixed-size keys and values.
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
        cout << "[1] createAdapter\n";
        cout << "Declare an empty priority_queue<int>. Add first and then second. Return removal "
                "order.\n";
        lab::check("1, 4", createAdapter(1, 4), vector<int>{4, 1});
        lab::check("9, 2", createAdapter(9, 2), vector<int>{9, 2});
        break;
    }
    case 2: {
        cout << "[2] readInput\n";
        cout << "Read all integers in arrival order and return removal order.\n";
        {
            istringstream stream("3 8 3 6");
            lab::check("\"3 8 3 6\"", readInput(stream), vector<int>{8, 6, 3, 3});
        }
        {
            istringstream stream("");
            lab::check("\"\"", readInput(stream), vector<int>{});
        }
        break;
    }
    case 3: {
        cout << "[3] drainCopy\n";
        cout << "Traverse a copy through the public adapter interface. Report removal order.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   drainCopy(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), vector<int>{8, 6, 3, 3});
        lab::check("arrivals {}",
                   drainCopy(priority_queue<int>{less<int>{}, vector<int>{}}), vector<int>{});
        break;
    }
    case 4: {
        cout << "[4] insertValue\n";
        cout << "Add value, then report removal order.\n";
        lab::check("arrivals {3, 8, 3, 6}, 7",
                   insertValue(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}, 7), vector<int>{8, 7, 6, 3, 3});
        lab::check("arrivals {}, 7",
                   insertValue(priority_queue<int>{less<int>{}, vector<int>{}}, 7), vector<int>{7});
        break;
    }
    case 5: {
        cout << "[5] removeNext\n";
        cout << "Remove one item if present. Report the remaining removal order.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   removeNext(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), vector<int>{6, 3, 3});
        lab::check("arrivals {}",
                   removeNext(priority_queue<int>{less<int>{}, vector<int>{}}), vector<int>{});
        break;
    }
    case 6: {
        cout << "[6] peek\n";
        cout << "Report top as a singleton, or empty for no items.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   peek(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), vector<int>{8});
        lab::check("arrivals {}", peek(priority_queue<int>{less<int>{}, vector<int>{}}), vector<int>{});
        break;
    }
    case 7: {
        cout << "[7] hasValue\n";
        cout << "Check whether target is present using a copy.\n";
        lab::check("arrivals {3, 8, 3, 6}, 8",
                   hasValue(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}, 8), true);
        lab::check("arrivals {}, 8",
                   hasValue(priority_queue<int>{less<int>{}, vector<int>{}}, 8), false);
        break;
    }
    case 8: {
        cout << "[8] occurrences\n";
        cout << "Count target on a copy.\n";
        lab::check("arrivals {3, 8, 3, 6}, 3",
                   occurrences(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}, 3), 2);
        lab::check("arrivals {}, 3", occurrences(priority_queue<int>{less<int>{}, vector<int>{}}, 3), 0);
        break;
    }
    case 9: {
        cout << "[9] limits\n";
        cout << "Report minimum and maximum, or empty.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   limits(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), vector<int>{3, 8});
        lab::check("arrivals {}",
                   limits(priority_queue<int>{less<int>{}, vector<int>{}}), vector<int>{});
        break;
    }
    case 10: {
        cout << "[10] inspect\n";
        cout << "Report size and an empty flag.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   inspect(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), vector<int>{4, 0});
        lab::check("arrivals {}",
                   inspect(priority_queue<int>{less<int>{}, vector<int>{}}), vector<int>{0, 1});
        break;
    }
    case 11: {
        cout << "[11] emptyAdapter\n";
        cout << "Remove all items through supported operations. Return final size.\n";
        lab::check("arrivals {3, 8, 3, 6}",
                   emptyAdapter(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), 0);
        lab::check("arrivals {}", emptyAdapter(priority_queue<int>{less<int>{}, vector<int>{}}), 0);
        break;
    }
    case 12: {
        cout << "[12] compareCopies\n";
        cout << "Compare removal sequences of two copies for equality.\n";
        lab::check("arrivals {3, 8, 3, 6}, arrivals {3, 8, 3, 6}",
                   compareCopies(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}, priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}), true);
        lab::check("arrivals {3, 8, 3, 6}, arrivals {}",
                   compareCopies(priority_queue<int>{less<int>{}, vector<int>{3, 8, 3, 6}}, priority_queue<int>{less<int>{}, vector<int>{}}), false);
        break;
    }
    case 13: {
        cout << "[13] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: top, worst pop comparisons. "
                "Assume fixed-size keys and values.\n";
        lab::check("\"top\"", operationCost("top"), string{"O(1)"});
        lab::check("\"worst pop comparisons\"",
                   operationCost("worst pop comparisons"), string{"O(log n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::priority_queue\n"
         << "  1. createAdapter *\n"
         << "  2. readInput *\n"
         << "  3. drainCopy\n"
         << "  4. insertValue\n"
         << "  5. removeNext\n"
         << "  6. peek\n"
         << "  7. hasValue\n"
         << "  8. occurrences\n"
         << "  9. limits\n"
         << "  10. inspect\n"
         << "  11. emptyAdapter\n"
         << "  12. compareCopies\n"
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
            cout << "Declare an empty priority_queue<int>. Add first and then second. Return "
                    "removal order.\n";
            int first;
            if (!lab::read("first", first)) return 0;
            int second;
            if (!lab::read("second", second)) return 0;
            lab::result(createAdapter(first, second));
            break;
        }
        case 2: {
            cout << "Read all integers in arrival order and return removal order.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readInput(stream));
            break;
        }
        case 13: {
            cout << "Give tight time for n items, as an O term. Queries: top, worst pop "
                    "comparisons. Assume fixed-size keys and values.\n";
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
