/*
================================================================
    HASH TABLE
================================================================

Use a fixed bucket count and separate chaining. Assume iterative lookup. Start empty. Before
initialisation, reject writes. Invalid operations leave state unchanged. Add your own
private state and lifetime management. Positions are zero-based.

1. Create or reset an empty structure with this bucket count. Accept 1..10000. Return false
   without changes for invalid input.
2. Store or update a key and report success. Support negative keys and collisions.
3. Return the mapped value as a singleton or empty.
4. Remove an existing key. Report whether it existed.
5. Return alternating keys and values in increasing key order.
6. Count the current keys.
7. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
8. Analyse tight worst-case time and auxiliary space for lookup with n colliding keys and
   read bucket count. Return two O terms separated by a space. Exclude returned data.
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
    int value;
    Node* next = nullptr;
};

class HashTable {
public:
    HashTable() = default;
    ~HashTable() = default;
    HashTable(const HashTable&) = delete;
    HashTable& operator=(const HashTable&) = delete;

    // 1. Create or reset an empty structure with this bucket count. Accept 1..10000. Return
    //    false without changes for invalid input.
    bool initialize(int bucketCount) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Store or update a key and report success. Support negative keys and collisions.
    bool put(int key, int value) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Return the mapped value as a singleton or empty.
    vector<int> get(int key) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Remove an existing key. Report whether it existed.
    bool erase(int key) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Return alternating keys and values in increasing key order.
    vector<int> entries() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Count the current keys.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Analyse tight worst-case time and auxiliary space for lookup with n colliding keys
    //    and read bucket count. Return two O terms separated by a space. Exclude returned
    //    data.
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
        cout << "Create or reset an empty structure with this bucket count. Accept 1..10000. "
                "Return false without changes for invalid input.\n";
        {
            HashTable fixture;
            lab::check("initialize(5)",
                       fixture.initialize(5), true);
        }
        {
            HashTable fixture;
            lab::check("initialize(0)",
                       fixture.initialize(0), false);
        }
        {
            HashTable fixture;
            lab::check("initialize(-2)",
                       fixture.initialize(-2), false);
        }
        break;
    }
    case 2: {
        cout << "[2] put\n";
        cout << "Store or update a key and report success. Support negative keys and collisions.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20)",
                       fixture.put(6, 20), true);
        }
        {
            HashTable fixture;
            fixture.initialize(1);
            lab::check("initialize(1) -> put(-1, 9)",
                       fixture.put(-1, 9), true);
        }
        {
            HashTable fixture;
            lab::check("put(1, 2)",
                       fixture.put(1, 2), false);
        }
        break;
    }
    case 3: {
        cout << "[3] get\n";
        cout << "Return the mapped value as a singleton or empty.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> get(6)",
                       fixture.get(6), vector<int>{20});
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            fixture.put(1, 90);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> put(1, 90) -> get(1)",
                       fixture.get(1), vector<int>{90});
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> get(2)",
                       fixture.get(2), vector<int>{});
        }
        break;
    }
    case 4: {
        cout << "[4] erase\n";
        cout << "Remove an existing key. Report whether it existed.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> erase(6)",
                       fixture.erase(6), true);
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            fixture.erase(6);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> erase(6) -> erase(6)",
                       fixture.erase(6), false);
        }
        break;
    }
    case 5: {
        cout << "[5] entries\n";
        cout << "Return alternating keys and values in increasing key order.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> entries()",
                       fixture.entries(), vector<int>{1, 10, 6, 20});
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            fixture.erase(1);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> erase(1) -> entries()",
                       fixture.entries(), vector<int>{6, 20});
        }
        {
            HashTable fixture;
            fixture.initialize(2);
            lab::check("initialize(2) -> entries()",
                       fixture.entries(), vector<int>{});
        }
        break;
    }
    case 6: {
        cout << "[6] size\n";
        cout << "Count the current keys.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> size()",
                       fixture.size(), 2);
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            lab::check("initialize(5) -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 7: {
        cout << "[7] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> clear()",
                       fixture.clear(), 0);
        }
        {
            HashTable fixture;
            fixture.initialize(5);
            fixture.put(1, 10);
            fixture.put(6, 20);
            fixture.clear();
            lab::check("initialize(5) -> put(1, 10) -> put(6, 20) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 8: {
        cout << "[8] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for lookup with n colliding "
                "keys and read bucket count. Return two O terms separated by a space. Exclude "
                "returned data.\n";
        {
            HashTable fixture;
            lab::check("cost(\"lookup with n colliding keys\")",
                       fixture.cost("lookup with n colliding keys"), string{"O(n) O(1)"});
        }
        {
            HashTable fixture;
            lab::check("cost(\"read bucket count\")",
                       fixture.cost("read bucket count"), string{"O(1) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nHash table\n"
         << "  1. initialize\n"
         << "  2. put\n"
         << "  3. get\n"
         << "  4. erase\n"
         << "  5. entries\n"
         << "  6. size\n"
         << "  7. clear\n"
         << "  8. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 8;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    HashTable session;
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
            cout << "Create or reset an empty structure with this bucket count. Accept 1..10000. "
                    "Return false without changes for invalid input.\n";
            int bucketCount;
            if (!lab::read("bucketCount", bucketCount)) return 0;
            lab::result(session.initialize(bucketCount));
            break;
        }
        case 2: {
            cout << "Store or update a key and report success. Support negative keys and collisions.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(session.put(key, value));
            break;
        }
        case 3: {
            cout << "Return the mapped value as a singleton or empty.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(session.get(key));
            break;
        }
        case 4: {
            cout << "Remove an existing key. Report whether it existed.\n";
            int key;
            if (!lab::read("key", key)) return 0;
            lab::result(session.erase(key));
            break;
        }
        case 5: {
            cout << "Return alternating keys and values in increasing key order.\n";
            lab::result(session.entries());
            break;
        }
        case 6: {
            cout << "Count the current keys.\n";
            lab::result(session.size());
            break;
        }
        case 7: {
            cout << "Release owned resources. Return the remaining count. Repeated cleanup must "
                    "be safe.\n";
            lab::result(session.clear());
            break;
        }
        case 8: {
            cout << "Analyse tight worst-case time and auxiliary space for lookup with n "
                    "colliding keys and read bucket count. Return two O terms separated by a "
                    "space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
