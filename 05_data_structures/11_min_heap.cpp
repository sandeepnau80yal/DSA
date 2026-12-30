/*
================================================================
    MIN-HEAP
================================================================

Use an array representation. The root is the smallest element. Start empty. Invalid
operations leave state unchanged. Add your own private state and lifetime management.
Positions are zero-based.

1. Create an empty structure or reinitialise an existing one. Return true on success.
2. Insert one value, including duplicates. Return the new size.
3. View the root as a singleton or empty for no data.
4. Remove and report the root as a singleton or empty.
5. Check for a matching entry.
6. Change one matching value and restore heap order. Report success.
7. Report values in extraction order without changing the heap.
8. Count the current items.
9. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
10. Analyse tight worst-case time and auxiliary space for peek and iterative extract without
   shrinking. Return two O terms separated by a space. Exclude returned data.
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

class MinHeap {
public:
    MinHeap() = default;
    ~MinHeap() = default;
    MinHeap(const MinHeap&) = delete;
    MinHeap& operator=(const MinHeap&) = delete;

    // 1. Create an empty structure or reinitialise an existing one. Return true on success.
    bool initialize() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Insert one value, including duplicates. Return the new size.
    int push(int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. View the root as a singleton or empty for no data.
    vector<int> peek() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Remove and report the root as a singleton or empty.
    vector<int> extract() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Check for a matching entry.
    bool contains(int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Change one matching value and restore heap order. Report success.
    bool replaceOne(int oldValue, int newValue) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Report values in extraction order without changing the heap.
    vector<int> priorityOrder() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Count the current items.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 9. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 10. Analyse tight worst-case time and auxiliary space for peek and iterative extract
    //    without shrinking. Return two O terms separated by a space. Exclude returned data.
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
            MinHeap fixture;
            lab::check("initialize()",
                       fixture.initialize(), true);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> initialize()",
                       fixture.initialize(), true);
        }
        break;
    }
    case 2: {
        cout << "[2] push\n";
        cout << "Insert one value, including duplicates. Return the new size.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3)",
                       fixture.push(3), 4);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> push(0)",
                       fixture.push(0), 1);
        }
        break;
    }
    case 3: {
        cout << "[3] peek\n";
        cout << "View the root as a singleton or empty for no data.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> peek()",
                       fixture.peek(), vector<int>{3});
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> peek()",
                       fixture.peek(), vector<int>{});
        }
        break;
    }
    case 4: {
        cout << "[4] extract\n";
        cout << "Remove and report the root as a singleton or empty.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> extract()",
                       fixture.extract(), vector<int>{3});
        }
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            fixture.extract();
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> extract() -> extract()",
                       fixture.extract(), vector<int>{3});
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> extract()",
                       fixture.extract(), vector<int>{});
        }
        break;
    }
    case 5: {
        cout << "[5] contains\n";
        cout << "Check for a matching entry.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> contains(5)",
                       fixture.contains(5), true);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> contains(5)",
                       fixture.contains(5), false);
        }
        break;
    }
    case 6: {
        cout << "[6] replaceOne\n";
        cout << "Change one matching value and restore heap order. Report success.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> replaceOne(3, 1)",
                       fixture.replaceOne(3, 1), true);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> replaceOne(6, 9)",
                       fixture.replaceOne(6, 9), false);
        }
        break;
    }
    case 7: {
        cout << "[7] priorityOrder\n";
        cout << "Report values in extraction order without changing the heap.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> priorityOrder()",
                       fixture.priorityOrder(), vector<int>{3, 3, 5, 8});
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> priorityOrder()",
                       fixture.priorityOrder(), vector<int>{});
        }
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            fixture.replaceOne(3, 1);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> replaceOne(3, 1) -> priorityOrder()",
                       fixture.priorityOrder(), vector<int>{1, 3, 5, 8});
        }
        break;
    }
    case 8: {
        cout << "[8] size\n";
        cout << "Count the current items.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> size()",
                       fixture.size(), 4);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            lab::check("initialize() -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 9: {
        cout << "[9] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> clear()",
                       fixture.clear(), 0);
        }
        {
            MinHeap fixture;
            fixture.initialize();
            fixture.push(5);
            fixture.push(3);
            fixture.push(8);
            fixture.push(3);
            fixture.clear();
            lab::check("initialize() -> push(5) -> push(3) -> push(8) -> push(3) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 10: {
        cout << "[10] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for peek and iterative "
                "extract without shrinking. Return two O terms separated by a space. Exclude "
                "returned data.\n";
        {
            MinHeap fixture;
            lab::check("cost(\"peek\")",
                       fixture.cost("peek"), string{"O(1) O(1)"});
        }
        {
            MinHeap fixture;
            lab::check("cost(\"iterative extract without shrinking\")",
                       fixture.cost("iterative extract without shrinking"), string{"O(log n) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nMin-heap\n"
         << "  1. initialize\n"
         << "  2. push\n"
         << "  3. peek\n"
         << "  4. extract\n"
         << "  5. contains\n"
         << "  6. replaceOne\n"
         << "  7. priorityOrder\n"
         << "  8. size\n"
         << "  9. clear\n"
         << "  10. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 10;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    MinHeap session;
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
            cout << "Insert one value, including duplicates. Return the new size.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.push(value));
            break;
        }
        case 3: {
            cout << "View the root as a singleton or empty for no data.\n";
            lab::result(session.peek());
            break;
        }
        case 4: {
            cout << "Remove and report the root as a singleton or empty.\n";
            lab::result(session.extract());
            break;
        }
        case 5: {
            cout << "Check for a matching entry.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.contains(value));
            break;
        }
        case 6: {
            cout << "Change one matching value and restore heap order. Report success.\n";
            int oldValue;
            if (!lab::read("oldValue", oldValue)) return 0;
            int newValue;
            if (!lab::read("newValue", newValue)) return 0;
            lab::result(session.replaceOne(oldValue, newValue));
            break;
        }
        case 7: {
            cout << "Report values in extraction order without changing the heap.\n";
            lab::result(session.priorityOrder());
            break;
        }
        case 8: {
            cout << "Count the current items.\n";
            lab::result(session.size());
            break;
        }
        case 9: {
            cout << "Release owned resources. Return the remaining count. Repeated cleanup must "
                    "be safe.\n";
            lab::result(session.clear());
            break;
        }
        case 10: {
            cout << "Analyse tight worst-case time and auxiliary space for peek and iterative "
                    "extract without shrinking. Return two O terms separated by a space. Exclude "
                    "returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
