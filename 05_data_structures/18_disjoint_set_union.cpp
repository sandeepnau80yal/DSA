/*
================================================================
    DISJOINT SET UNION
================================================================

Elements are numbered 0 through n-1. Each starts alone. Start empty. Before initialisation,
reject writes. Invalid operations leave state unchanged. Add your own private state and
lifetime management. Positions are zero-based.

1. Create or reset an empty structure with this element count. Accept 1..10000. Return false
   without changes for invalid input.
2. Join two different components. Return false on invalid ids or no change.
3. Test whether two valid ids belong to the same component.
4. Report the smallest member of the component as its public label, or -1 for invalid ids.
5. Return component size, or zero for invalid ids.
6. List the component in ascending order. Invalid ids give empty.
7. Report number of components.
8. Release all storage. Return remaining component count.
9. Return two O terms separated by a space. Give tight time and auxiliary space for
   iterative lookup on a chain of n elements without compression (chain) and reading a
   stored component count (count).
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

class DisjointSet {
public:
    DisjointSet() = default;
    ~DisjointSet() = default;
    DisjointSet(const DisjointSet&) = delete;
    DisjointSet& operator=(const DisjointSet&) = delete;

    // 1. Create or reset an empty structure with this element count. Accept 1..10000. Return
    //    false without changes for invalid input.
    bool initialize(int elements) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Join two different components. Return false on invalid ids or no change.
    bool unite(int a, int b) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Test whether two valid ids belong to the same component.
    bool connected(int a, int b) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Report the smallest member of the component as its public label, or -1 for invalid
    //    ids.
    int representative(int id) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Return component size, or zero for invalid ids.
    int componentSize(int id) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. List the component in ascending order. Invalid ids give empty.
    vector<int> members(int id) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Report number of components.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Release all storage. Return remaining component count.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 9. Return two O terms separated by a space. Give tight time and auxiliary space for
    //    iterative lookup on a chain of n elements without compression (chain) and reading a
    //    stored component count (count).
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
        cout << "Create or reset an empty structure with this element count. Accept 1..10000. "
                "Return false without changes for invalid input.\n";
        {
            DisjointSet fixture;
            lab::check("initialize(5)",
                       fixture.initialize(5), true);
        }
        {
            DisjointSet fixture;
            lab::check("initialize(0)",
                       fixture.initialize(0), false);
        }
        {
            DisjointSet fixture;
            lab::check("initialize(-2)",
                       fixture.initialize(-2), false);
        }
        break;
    }
    case 2: {
        cout << "[2] unite\n";
        cout << "Join two different components. Return false on invalid ids or no change.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2)",
                       fixture.unite(1, 2), true);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> unite(0, 1)",
                       fixture.unite(0, 1), false);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> unite(0, 5)",
                       fixture.unite(0, 5), false);
        }
        break;
    }
    case 3: {
        cout << "[3] connected\n";
        cout << "Test whether two valid ids belong to the same component.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> connected(0, 1)",
                       fixture.connected(0, 1), true);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> connected(2, 4)",
                       fixture.connected(2, 4), false);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> connected(-1, 0)",
                       fixture.connected(-1, 0), false);
        }
        break;
    }
    case 4: {
        cout << "[4] representative\n";
        cout << "Report the smallest member of the component as its public label, or -1 for "
                "invalid ids.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> representative(2)",
                       fixture.representative(2), 0);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> representative(4)",
                       fixture.representative(4), 4);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> representative(5)",
                       fixture.representative(5), -1);
        }
        break;
    }
    case 5: {
        cout << "[5] componentSize\n";
        cout << "Return component size, or zero for invalid ids.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> componentSize(1)",
                       fixture.componentSize(1), 3);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> componentSize(4)",
                       fixture.componentSize(4), 1);
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> componentSize(-1)",
                       fixture.componentSize(-1), 0);
        }
        break;
    }
    case 6: {
        cout << "[6] members\n";
        cout << "List the component in ascending order. Invalid ids give empty.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> members(0)",
                       fixture.members(0), vector<int>{0, 1, 2});
        }
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> members(6)",
                       fixture.members(6), vector<int>{});
        }
        break;
    }
    case 7: {
        cout << "[7] size\n";
        cout << "Report number of components.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> size()",
                       fixture.size(), 3);
        }
        {
            DisjointSet fixture;
            fixture.initialize(1);
            lab::check("initialize(1) -> size()",
                       fixture.size(), 1);
        }
        break;
    }
    case 8: {
        cout << "[8] clear\n";
        cout << "Release all storage. Return remaining component count.\n";
        {
            DisjointSet fixture;
            fixture.initialize(5);
            fixture.unite(0, 2);
            fixture.unite(1, 2);
            lab::check("initialize(5) -> unite(0, 2) -> unite(1, 2) -> clear()",
                       fixture.clear(), 0);
        }
        {
            DisjointSet fixture;
            lab::check("clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 9: {
        cout << "[9] cost\n";
        cout << "Return two O terms separated by a space. Give tight time and auxiliary space "
                "for iterative lookup on a chain of n elements without compression (chain) and "
                "reading a stored component count (count).\n";
        {
            DisjointSet fixture;
            lab::check("cost(\"chain\")",
                       fixture.cost("chain"), string{"O(n) O(1)"});
        }
        {
            DisjointSet fixture;
            lab::check("cost(\"count\")",
                       fixture.cost("count"), string{"O(1) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nDisjoint set union\n"
         << "  1. initialize\n"
         << "  2. unite\n"
         << "  3. connected\n"
         << "  4. representative\n"
         << "  5. componentSize\n"
         << "  6. members\n"
         << "  7. size\n"
         << "  8. clear\n"
         << "  9. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 9;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    DisjointSet session;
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
            cout << "Create or reset an empty structure with this element count. Accept "
                    "1..10000. Return false without changes for invalid input.\n";
            int elements;
            if (!lab::read("elements", elements)) return 0;
            lab::result(session.initialize(elements));
            break;
        }
        case 2: {
            cout << "Join two different components. Return false on invalid ids or no change.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(session.unite(a, b));
            break;
        }
        case 3: {
            cout << "Test whether two valid ids belong to the same component.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(session.connected(a, b));
            break;
        }
        case 4: {
            cout << "Report the smallest member of the component as its public label, or -1 for "
                    "invalid ids.\n";
            int id;
            if (!lab::read("id", id)) return 0;
            lab::result(session.representative(id));
            break;
        }
        case 5: {
            cout << "Return component size, or zero for invalid ids.\n";
            int id;
            if (!lab::read("id", id)) return 0;
            lab::result(session.componentSize(id));
            break;
        }
        case 6: {
            cout << "List the component in ascending order. Invalid ids give empty.\n";
            int id;
            if (!lab::read("id", id)) return 0;
            lab::result(session.members(id));
            break;
        }
        case 7: {
            cout << "Report number of components.\n";
            lab::result(session.size());
            break;
        }
        case 8: {
            cout << "Release all storage. Return remaining component count.\n";
            lab::result(session.clear());
            break;
        }
        case 9: {
            cout << "Return two O terms separated by a space. Give tight time and auxiliary "
                    "space for iterative lookup on a chain of n elements without compression "
                    "(chain) and reading a stored component count (count).\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
