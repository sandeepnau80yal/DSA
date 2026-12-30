/*
================================================================
    STACK USING LINKED NODES
================================================================

Use linked nodes. Last in, first out. Start empty. Invalid operations leave state unchanged.
Add your own private state and lifetime management. Positions are zero-based.

1. Create an empty structure or reinitialise an existing one. Return true on success.
2. Add a value and report success.
3. View the next item as a singleton without removing it, or empty.
4. Remove the next item. Return a singleton or empty if none.
5. Report all items in removal order without changing the structure.
6. Test membership without disturbing removal order.
7. Report whether no items remain.
8. Count the current items.
9. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
10. Analyse tight worst-case time and auxiliary space for top and iterative scan. Return two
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

struct Node {
    int value;
    Node* next = nullptr;
};

class LinkedStack {
public:
    LinkedStack() = default;
    ~LinkedStack() = default;
    LinkedStack(const LinkedStack&) = delete;
    LinkedStack& operator=(const LinkedStack&) = delete;

    // 1. Create an empty structure or reinitialise an existing one. Return true on success.
    bool initialize() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Add a value and report success.
    bool push(int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. View the next item as a singleton without removing it, or empty.
    vector<int> top() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Remove the next item. Return a singleton or empty if none.
    vector<int> pop() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Report all items in removal order without changing the structure.
    vector<int> values() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Test membership without disturbing removal order.
    bool contains(int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Report whether no items remain.
    bool empty() {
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

    // 10. Analyse tight worst-case time and auxiliary space for top and iterative scan.
    //    Return two O terms separated by a space. Exclude returned data.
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
            LinkedStack fixture;
            lab::check("initialize()",
                       fixture.initialize(), true);
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> initialize()",
                       fixture.initialize(), true);
        }
        break;
    }
    case 2: {
        cout << "[2] push\n";
        cout << "Add a value and report success.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> push(3)",
                       fixture.push(3), true);
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            lab::check("initialize() -> push(3) -> push(7)",
                       fixture.push(7), true);
        }
        break;
    }
    case 3: {
        cout << "[3] top\n";
        cout << "View the next item as a singleton without removing it, or empty.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> top()",
                       fixture.top(), vector<int>{7});
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> top()",
                       fixture.top(), vector<int>{});
        }
        break;
    }
    case 4: {
        cout << "[4] pop\n";
        cout << "Remove the next item. Return a singleton or empty if none.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> pop()",
                       fixture.pop(), vector<int>{7});
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> pop()",
                       fixture.pop(), vector<int>{});
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.pop();
            lab::check("initialize() -> push(3) -> pop() -> pop()",
                       fixture.pop(), vector<int>{});
        }
        break;
    }
    case 5: {
        cout << "[5] values\n";
        cout << "Report all items in removal order without changing the structure.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> values()",
                       fixture.values(), vector<int>{7, 3});
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> values()",
                       fixture.values(), vector<int>{});
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            fixture.pop();
            lab::check("initialize() -> push(3) -> push(7) -> pop() -> values()",
                       fixture.values(), vector<int>{3});
        }
        break;
    }
    case 6: {
        cout << "[6] contains\n";
        cout << "Test membership without disturbing removal order.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> contains(3)",
                       fixture.contains(3), true);
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            lab::check("initialize() -> contains(3)",
                       fixture.contains(3), false);
        }
        break;
    }
    case 7: {
        cout << "[7] empty\n";
        cout << "Report whether no items remain.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> empty()",
                       fixture.empty(), false);
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.pop();
            lab::check("initialize() -> push(3) -> pop() -> empty()",
                       fixture.empty(), true);
        }
        break;
    }
    case 8: {
        cout << "[8] size\n";
        cout << "Count the current items.\n";
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> size()",
                       fixture.size(), 2);
        }
        {
            LinkedStack fixture;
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
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            lab::check("initialize() -> push(3) -> push(7) -> clear()",
                       fixture.clear(), 0);
        }
        {
            LinkedStack fixture;
            fixture.initialize();
            fixture.push(3);
            fixture.push(7);
            fixture.clear();
            lab::check("initialize() -> push(3) -> push(7) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 10: {
        cout << "[10] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for top and iterative scan. "
                "Return two O terms separated by a space. Exclude returned data.\n";
        {
            LinkedStack fixture;
            lab::check("cost(\"top\")",
                       fixture.cost("top"), string{"O(1) O(1)"});
        }
        {
            LinkedStack fixture;
            lab::check("cost(\"iterative scan\")",
                       fixture.cost("iterative scan"), string{"O(n) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nStack using linked nodes\n"
         << "  1. initialize\n"
         << "  2. push\n"
         << "  3. top\n"
         << "  4. pop\n"
         << "  5. values\n"
         << "  6. contains\n"
         << "  7. empty\n"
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
    LinkedStack session;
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
            cout << "Add a value and report success.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.push(value));
            break;
        }
        case 3: {
            cout << "View the next item as a singleton without removing it, or empty.\n";
            lab::result(session.top());
            break;
        }
        case 4: {
            cout << "Remove the next item. Return a singleton or empty if none.\n";
            lab::result(session.pop());
            break;
        }
        case 5: {
            cout << "Report all items in removal order without changing the structure.\n";
            lab::result(session.values());
            break;
        }
        case 6: {
            cout << "Test membership without disturbing removal order.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.contains(value));
            break;
        }
        case 7: {
            cout << "Report whether no items remain.\n";
            lab::result(session.empty());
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
            cout << "Analyse tight worst-case time and auxiliary space for top and iterative "
                    "scan. Return two O terms separated by a space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
