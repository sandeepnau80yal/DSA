/*
================================================================
    DYNAMIC ARRAY
================================================================

Use growable contiguous storage. Start empty. Invalid operations leave state unchanged. Add
your own private state and lifetime management. Positions are zero-based.

1. Create an empty structure or reinitialise an existing one. Return true on success.
2. Insert before index in [0, size]. Return success.
3. Traverse from the logical first element once. Report all values in order.
4. Report the indexed value as a singleton or empty if invalid.
5. Return the first matching index or -1.
6. Replace the indexed value. Return success.
7. Remove the indexed item. Return it as a singleton or empty if invalid.
8. Reverse in place and report the new order.
9. Ensure space for at least capacity elements without changing values. Reject negative
   capacities. Return success.
10. Count the current items.
11. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
12. Analyse tight worst-case time and auxiliary space for at and iterative scan. Return two
   O terms separated by a space. Exclude returned data.
0. Exit.
*/

#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

class DynamicArray {
public:
    DynamicArray() = default;
    ~DynamicArray() = default;
    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    // 1. Create an empty structure or reinitialise an existing one. Return true on success.
    bool initialize() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Insert before index in [0, size]. Return success.
    bool insert(int index, int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Traverse from the logical first element once. Report all values in order.
    vector<int> values() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Report the indexed value as a singleton or empty if invalid.
    vector<int> at(int index) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Return the first matching index or -1.
    int findIndex(int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Replace the indexed value. Return success.
    bool update(int index, int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Remove the indexed item. Return it as a singleton or empty if invalid.
    vector<int> erase(int index) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Reverse in place and report the new order.
    vector<int> reverseOrder() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 9. Ensure space for at least capacity elements without changing values. Reject negative
    //    capacities. Return success.
    bool reserveSpace(int capacity) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 10. Count the current items.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 11. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 12. Analyse tight worst-case time and auxiliary space for at and iterative scan. Return
    //    two O terms separated by a space. Exclude returned data.
    string cost(const string& operation) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

private:
    // Choose your representation here.
};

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

// Each case starts fresh. Any pending prerequisite keeps the case pending.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] initialize\n";
        cout << "Create an empty structure or reinitialise an existing one. Return true on success.\n";
        {
            DynamicArray fixture;
            lab::check("initialize()",
                       fixture.initialize(), true);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> initialize()",
                       fixture.initialize(), true);
        }
        break;
    }
    case 2: {
        cout << "[2] insert\n";
        cout << "Insert before index in [0, size]. Return success.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> insert(0, 9)",
                       fixture.insert(0, 9), true);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> insert(1, 7)",
                       fixture.insert(1, 7), false);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> insert(-1, 1)",
                       fixture.insert(-1, 1), false);
        }
        break;
    }
    case 3: {
        cout << "[3] values\n";
        cout << "Traverse from the logical first element once. Report all values in order.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> values()",
                       fixture.values(), vector<int>{9, 7, 4});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> values()",
                       fixture.values(), vector<int>{});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            fixture.update(1, 8);
            fixture.erase(0);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> update(1, 8) -> erase(0) -> values()",
                       fixture.values(), vector<int>{8, 4});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            fixture.reverseOrder();
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> reverseOrder() -> values()",
                       fixture.values(), vector<int>{4, 7, 9});
        }
        break;
    }
    case 4: {
        cout << "[4] at\n";
        cout << "Report the indexed value as a singleton or empty if invalid.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> at(1)",
                       fixture.at(1), vector<int>{7});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> at(3)",
                       fixture.at(3), vector<int>{});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> at(0)",
                       fixture.at(0), vector<int>{});
        }
        break;
    }
    case 5: {
        cout << "[5] findIndex\n";
        cout << "Return the first matching index or -1.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> findIndex(4)",
                       fixture.findIndex(4), 2);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> findIndex(6)",
                       fixture.findIndex(6), -1);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> findIndex(0)",
                       fixture.findIndex(0), -1);
        }
        break;
    }
    case 6: {
        cout << "[6] update\n";
        cout << "Replace the indexed value. Return success.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> update(1, 3)",
                       fixture.update(1, 3), true);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> update(-1, 3)",
                       fixture.update(-1, 3), false);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> update(3, 7)",
                       fixture.update(3, 7), false);
        }
        break;
    }
    case 7: {
        cout << "[7] erase\n";
        cout << "Remove the indexed item. Return it as a singleton or empty if invalid.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> erase(1)",
                       fixture.erase(1), vector<int>{7});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> erase(0)",
                       fixture.erase(0), vector<int>{});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> erase(3)",
                       fixture.erase(3), vector<int>{});
        }
        break;
    }
    case 8: {
        cout << "[8] reverseOrder\n";
        cout << "Reverse in place and report the new order.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> reverseOrder()",
                       fixture.reverseOrder(), vector<int>{4, 7, 9});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> reverseOrder()",
                       fixture.reverseOrder(), vector<int>{});
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 2);
            lab::check("initialize() -> insert(0, 2) -> reverseOrder()",
                       fixture.reverseOrder(), vector<int>{2});
        }
        break;
    }
    case 9: {
        cout << "[9] reserveSpace\n";
        cout << "Ensure space for at least capacity elements without changing values. Reject "
                "negative capacities. Return success.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> reserveSpace(20)",
                       fixture.reserveSpace(20), true);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> reserveSpace(-1)",
                       fixture.reserveSpace(-1), false);
        }
        break;
    }
    case 10: {
        cout << "[10] size\n";
        cout << "Count the current items.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> size()",
                       fixture.size(), 3);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            lab::check("initialize() -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 11: {
        cout << "[11] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> clear()",
                       fixture.clear(), 0);
        }
        {
            DynamicArray fixture;
            fixture.initialize();
            fixture.insert(0, 9);
            fixture.insert(1, 4);
            fixture.insert(1, 7);
            fixture.clear();
            lab::check("initialize() -> insert(0, 9) -> insert(1, 4) -> insert(1, 7) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 12: {
        cout << "[12] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for at and iterative scan. "
                "Return two O terms separated by a space. Exclude returned data.\n";
        {
            DynamicArray fixture;
            lab::check("cost(\"at\")",
                       fixture.cost("at"), string{"O(1) O(1)"});
        }
        {
            DynamicArray fixture;
            lab::check("cost(\"iterative scan\")",
                       fixture.cost("iterative scan"), string{"O(n) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nDynamic array\n"
         << "  1. initialize\n"
         << "  2. insert\n"
         << "  3. values\n"
         << "  4. at\n"
         << "  5. findIndex\n"
         << "  6. update\n"
         << "  7. erase\n"
         << "  8. reverseOrder\n"
         << "  9. reserveSpace\n"
         << "  10. size\n"
         << "  11. clear\n"
         << "  12. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 12;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    DynamicArray session;
    while (true) {
        menu();
        int choice;
        if (!lab::read("Choice", choice) || choice == 0) return 0;
        if (choice < 1 || choice > count) {
            cout << "Invalid choice.\n";
            continue;
        }
        switch (choice) {
        case 1: {
            cout << "Create an empty structure or reinitialise an existing one. Return true on "
                    "success.\n";
            lab::result(session.initialize());
            break;
        }
        case 2: {
            cout << "Insert before index in [0, size]. Return success.\n";
            int index;
            if (!lab::read("index", index)) return 0;
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.insert(index, value));
            break;
        }
        case 3: {
            cout << "Traverse from the logical first element once. Report all values in order.\n";
            lab::result(session.values());
            break;
        }
        case 4: {
            cout << "Report the indexed value as a singleton or empty if invalid.\n";
            int index;
            if (!lab::read("index", index)) return 0;
            lab::result(session.at(index));
            break;
        }
        case 5: {
            cout << "Return the first matching index or -1.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.findIndex(value));
            break;
        }
        case 6: {
            cout << "Replace the indexed value. Return success.\n";
            int index;
            if (!lab::read("index", index)) return 0;
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.update(index, value));
            break;
        }
        case 7: {
            cout << "Remove the indexed item. Return it as a singleton or empty if invalid.\n";
            int index;
            if (!lab::read("index", index)) return 0;
            lab::result(session.erase(index));
            break;
        }
        case 8: {
            cout << "Reverse in place and report the new order.\n";
            lab::result(session.reverseOrder());
            break;
        }
        case 9: {
            cout << "Ensure space for at least capacity elements without changing values. Reject "
                    "negative capacities. Return success.\n";
            int capacity;
            if (!lab::read("capacity", capacity)) return 0;
            lab::result(session.reserveSpace(capacity));
            break;
        }
        case 10: {
            cout << "Count the current items.\n";
            lab::result(session.size());
            break;
        }
        case 11: {
            cout << "Release owned resources. Return the remaining count. Repeated cleanup must "
                    "be safe.\n";
            lab::result(session.clear());
            break;
        }
        case 12: {
            cout << "Analyse tight worst-case time and auxiliary space for at and iterative "
                    "scan. Return two O terms separated by a space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
