/*
================================================================
    BINARY SEARCH TREE
================================================================

Use distinct integer keys. Maintain a strict binary search tree without balancing. Start
empty. Invalid operations leave state unchanged. Add your own private state and lifetime
management. Positions are zero-based.

1. Create an empty structure or reinitialise an existing one. Return true on success.
2. Insert a unique key. Return false for duplicates.
3. Report membership.
4. Report keys in inorder.
5. Report levels top down, left to right.
6. Count levels on the longest root-to-leaf path. Empty height is zero.
7. Remove key if present. Report success. Preserve strict ordering.
8. Change an existing key to an unused one. Preserve the structure rules. Return success.
9. Count the current nodes.
10. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
11. Analyse tight worst-case time and auxiliary space for full traversal with recursion on a
   chain and read root key. Return two O terms separated by a space. Exclude returned data.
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
    int key;
    Node* left = nullptr;
    Node* right = nullptr;
};

class SearchTree {
public:
    SearchTree() = default;
    ~SearchTree() = default;
    SearchTree(const SearchTree&) = delete;
    SearchTree& operator=(const SearchTree&) = delete;

    // 1. Create an empty structure or reinitialise an existing one. Return true on success.
    bool initialize() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Insert a unique key. Return false for duplicates.
    bool insert(int key) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Report membership.
    bool contains(int key) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Report keys in inorder.
    vector<int> inorder() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Report levels top down, left to right.
    vector<int> levelOrder() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Count levels on the longest root-to-leaf path. Empty height is zero.
    int height() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Remove key if present. Report success. Preserve strict ordering.
    bool erase(int key) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Change an existing key to an unused one. Preserve the structure rules. Return
    //    success.
    bool replaceKey(int oldKey, int newKey) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 9. Count the current nodes.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 10. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 11. Analyse tight worst-case time and auxiliary space for full traversal with recursion
    //    on a chain and read root key. Return two O terms separated by a space. Exclude
    //    returned data.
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
            SearchTree fixture;
            lab::check("initialize()",
                       fixture.initialize(), true);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> initialize()",
                       fixture.initialize(), true);
        }
        break;
    }
    case 2: {
        cout << "[2] insert\n";
        cout << "Insert a unique key. Return false for duplicates.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4)",
                       fixture.insert(4), true);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> insert(2)",
                       fixture.insert(2), false);
        }
        break;
    }
    case 3: {
        cout << "[3] contains\n";
        cout << "Report membership.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> contains(4)",
                       fixture.contains(4), true);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> contains(0)",
                       fixture.contains(0), false);
        }
        break;
    }
    case 4: {
        cout << "[4] inorder\n";
        cout << "Report keys in inorder.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> inorder()",
                       fixture.inorder(), vector<int>{2, 4, 5, 9});
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> inorder()",
                       fixture.inorder(), vector<int>{});
        }
        break;
    }
    case 5: {
        cout << "[5] levelOrder\n";
        cout << "Report levels top down, left to right.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> levelOrder()",
                       fixture.levelOrder(), vector<int>{5, 2, 9, 4});
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> levelOrder()",
                       fixture.levelOrder(), vector<int>{});
        }
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            fixture.erase(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> erase(4) -> levelOrder()",
                       fixture.levelOrder(), vector<int>{5, 2, 9});
        }
        break;
    }
    case 6: {
        cout << "[6] height\n";
        cout << "Count levels on the longest root-to-leaf path. Empty height is zero.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> height()",
                       fixture.height(), 3);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> height()",
                       fixture.height(), 0);
        }
        break;
    }
    case 7: {
        cout << "[7] erase\n";
        cout << "Remove key if present. Report success. Preserve strict ordering.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> erase(5)",
                       fixture.erase(5), true);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> erase(8)",
                       fixture.erase(8), false);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> erase(4)",
                       fixture.erase(4), false);
        }
        break;
    }
    case 8: {
        cout << "[8] replaceKey\n";
        cout << "Change an existing key to an unused one. Preserve the structure rules. Return "
                "success.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> replaceKey(4, 3)",
                       fixture.replaceKey(4, 3), true);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> replaceKey(2, 9)",
                       fixture.replaceKey(2, 9), false);
        }
        break;
    }
    case 9: {
        cout << "[9] size\n";
        cout << "Count the current nodes.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> size()",
                       fixture.size(), 4);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            lab::check("initialize() -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 10: {
        cout << "[10] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> clear()",
                       fixture.clear(), 0);
        }
        {
            SearchTree fixture;
            fixture.initialize();
            fixture.insert(5);
            fixture.insert(2);
            fixture.insert(9);
            fixture.insert(4);
            fixture.clear();
            lab::check("initialize() -> insert(5) -> insert(2) -> insert(9) -> insert(4) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 11: {
        cout << "[11] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for full traversal with "
                "recursion on a chain and read root key. Return two O terms separated by a "
                "space. Exclude returned data.\n";
        {
            SearchTree fixture;
            lab::check("cost(\"full traversal with recursion on a chain\")",
                       fixture.cost("full traversal with recursion on a chain"), string{"O(n) O(n)"});
        }
        {
            SearchTree fixture;
            lab::check("cost(\"read root key\")",
                       fixture.cost("read root key"), string{"O(1) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nBinary search tree\n"
         << "  1. initialize\n"
         << "  2. insert\n"
         << "  3. contains\n"
         << "  4. inorder\n"
         << "  5. levelOrder\n"
         << "  6. height\n"
         << "  7. erase\n"
         << "  8. replaceKey\n"
         << "  9. size\n"
         << "  10. clear\n"
         << "  11. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 11;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    SearchTree session;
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
            cout << "Insert a unique key. Return false for duplicates.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(session.insert(key));
            break;
        }
        case 3: {
            cout << "Report membership.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(session.contains(key));
            break;
        }
        case 4: {
            cout << "Report keys in inorder.\n";
            lab::result(session.inorder());
            break;
        }
        case 5: {
            cout << "Report levels top down, left to right.\n";
            lab::result(session.levelOrder());
            break;
        }
        case 6: {
            cout << "Count levels on the longest root-to-leaf path. Empty height is zero.\n";
            lab::result(session.height());
            break;
        }
        case 7: {
            cout << "Remove key if present. Report success. Preserve strict ordering.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(session.erase(key));
            break;
        }
        case 8: {
            cout << "Change an existing key to an unused one. Preserve the structure rules. "
                    "Return success.\n";
            int oldKey;
            if (!lab::read("oldKey", oldKey)) return 0;
            int newKey;
            if (!lab::read("newKey", newKey)) return 0;
            lab::result(session.replaceKey(oldKey, newKey));
            break;
        }
        case 9: {
            cout << "Count the current nodes.\n";
            lab::result(session.size());
            break;
        }
        case 10: {
            cout << "Release owned resources. Return the remaining count. Repeated cleanup must "
                    "be safe.\n";
            lab::result(session.clear());
            break;
        }
        case 11: {
            cout << "Analyse tight worst-case time and auxiliary space for full traversal with "
                    "recursion on a chain and read root key. Return two O terms separated by a "
                    "space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
