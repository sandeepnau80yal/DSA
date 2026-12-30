/*
================================================================
    GRAPH USING AN ADJACENCY MATRIX
================================================================

Use an undirected simple graph with n vertices numbered 0 through n-1. Use a square
adjacency matrix. Start empty. Before initialisation, reject writes. Invalid operations
leave state unchanged. Add your own private state and lifetime management. Positions are
zero-based.

1. Create or reset an empty structure with this vertex count. Accept 1..10000. Return false
   without changes for invalid input.
2. Insert a new edge. Return false for invalid endpoints, loops or repeated edges.
3. Report whether the edge exists. Invalid endpoints give false.
4. List adjacent vertices in increasing order. Invalid vertices give empty.
5. Remove an existing edge and report success.
6. Report BFS order from source, considering smaller neighbor ids first. Invalid sources
   give empty.
7. Report recursive DFS discovery order from source with increasing neighbor ids. Invalid
   sources give empty.
8. Count the current edges.
9. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
10. Analyse tight worst-case time and auxiliary space for edge test and scan all possible
   neighbors in a dense graph. Return two O terms separated by a space. Exclude returned
   data.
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

class MatrixGraph {
public:
    MatrixGraph() = default;
    ~MatrixGraph() = default;
    MatrixGraph(const MatrixGraph&) = delete;
    MatrixGraph& operator=(const MatrixGraph&) = delete;

    // 1. Create or reset an empty structure with this vertex count. Accept 1..10000. Return
    //    false without changes for invalid input.
    bool initialize(int vertices) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Insert a new edge. Return false for invalid endpoints, loops or repeated edges.
    bool addEdge(int a, int b) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Report whether the edge exists. Invalid endpoints give false.
    bool adjacent(int a, int b) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. List adjacent vertices in increasing order. Invalid vertices give empty.
    vector<int> neighbors(int vertex) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Remove an existing edge and report success.
    bool removeEdge(int a, int b) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. Report BFS order from source, considering smaller neighbor ids first. Invalid
    //    sources give empty.
    vector<int> breadthFirst(int source) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Report recursive DFS discovery order from source with increasing neighbor ids.
    //    Invalid sources give empty.
    vector<int> depthFirst(int source) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Count the current edges.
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

    // 10. Analyse tight worst-case time and auxiliary space for edge test and scan all
    //    possible neighbors in a dense graph. Return two O terms separated by a space.
    //    Exclude returned data.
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
        cout << "Create or reset an empty structure with this vertex count. Accept 1..10000. "
                "Return false without changes for invalid input.\n";
        {
            MatrixGraph fixture;
            lab::check("initialize(5)",
                       fixture.initialize(5), true);
        }
        {
            MatrixGraph fixture;
            lab::check("initialize(0)",
                       fixture.initialize(0), false);
        }
        {
            MatrixGraph fixture;
            lab::check("initialize(-2)",
                       fixture.initialize(-2), false);
        }
        break;
    }
    case 2: {
        cout << "[2] addEdge\n";
        cout << "Insert a new edge. Return false for invalid endpoints, loops or repeated edges.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1)",
                       fixture.addEdge(2, 1), true);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> addEdge(2, 0)",
                       fixture.addEdge(2, 0), false);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> addEdge(1, 1)",
                       fixture.addEdge(1, 1), false);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> addEdge(-1, 4)",
                       fixture.addEdge(-1, 4), false);
        }
        break;
    }
    case 3: {
        cout << "[3] adjacent\n";
        cout << "Report whether the edge exists. Invalid endpoints give false.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> adjacent(3, 2)",
                       fixture.adjacent(3, 2), true);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> adjacent(5, 2)",
                       fixture.adjacent(5, 2), false);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(2);
            lab::check("initialize(2) -> adjacent(0, 1)",
                       fixture.adjacent(0, 1), false);
        }
        break;
    }
    case 4: {
        cout << "[4] neighbors\n";
        cout << "List adjacent vertices in increasing order. Invalid vertices give empty.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> neighbors(2)",
                       fixture.neighbors(2), vector<int>{0, 1, 3});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> neighbors(4)",
                       fixture.neighbors(4), vector<int>{});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> neighbors(5)",
                       fixture.neighbors(5), vector<int>{});
        }
        break;
    }
    case 5: {
        cout << "[5] removeEdge\n";
        cout << "Remove an existing edge and report success.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> removeEdge(3, 2)",
                       fixture.removeEdge(3, 2), true);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> removeEdge(0, 4)",
                       fixture.removeEdge(0, 4), false);
        }
        break;
    }
    case 6: {
        cout << "[6] breadthFirst\n";
        cout << "Report BFS order from source, considering smaller neighbor ids first. Invalid "
                "sources give empty.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> breadthFirst(0)",
                       fixture.breadthFirst(0), vector<int>{0, 2, 1, 3});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> breadthFirst(4)",
                       fixture.breadthFirst(4), vector<int>{4});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> breadthFirst(-1)",
                       fixture.breadthFirst(-1), vector<int>{});
        }
        break;
    }
    case 7: {
        cout << "[7] depthFirst\n";
        cout << "Report recursive DFS discovery order from source with increasing neighbor ids. "
                "Invalid sources give empty.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> depthFirst(2)",
                       fixture.depthFirst(2), vector<int>{2, 0, 1, 3});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> depthFirst(4)",
                       fixture.depthFirst(4), vector<int>{4});
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> depthFirst(5)",
                       fixture.depthFirst(5), vector<int>{});
        }
        break;
    }
    case 8: {
        cout << "[8] size\n";
        cout << "Count the current edges.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> size()",
                       fixture.size(), 3);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            lab::check("initialize(5) -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 9: {
        cout << "[9] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> clear()",
                       fixture.clear(), 0);
        }
        {
            MatrixGraph fixture;
            fixture.initialize(5);
            fixture.addEdge(2, 3);
            fixture.addEdge(0, 2);
            fixture.addEdge(2, 1);
            fixture.clear();
            lab::check("initialize(5) -> addEdge(2, 3) -> addEdge(0, 2) -> addEdge(2, 1) -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 10: {
        cout << "[10] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for edge test and scan all "
                "possible neighbors in a dense graph. Return two O terms separated by a space. "
                "Exclude returned data.\n";
        {
            MatrixGraph fixture;
            lab::check("cost(\"edge test\")",
                       fixture.cost("edge test"), string{"O(1) O(1)"});
        }
        {
            MatrixGraph fixture;
            lab::check("cost(\"scan all possible neighbors in a dense graph\")",
                       fixture.cost("scan all possible neighbors in a dense graph"), string{"O(n) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nGraph using an adjacency matrix\n"
         << "  1. initialize\n"
         << "  2. addEdge\n"
         << "  3. adjacent\n"
         << "  4. neighbors\n"
         << "  5. removeEdge\n"
         << "  6. breadthFirst\n"
         << "  7. depthFirst\n"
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
    MatrixGraph session;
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
            cout << "Create or reset an empty structure with this vertex count. Accept 1..10000. "
                    "Return false without changes for invalid input.\n";
            int vertices;
            if (!lab::read("vertices", vertices)) return 0;
            lab::result(session.initialize(vertices));
            break;
        }
        case 2: {
            cout << "Insert a new edge. Return false for invalid endpoints, loops or repeated edges.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(session.addEdge(a, b));
            break;
        }
        case 3: {
            cout << "Report whether the edge exists. Invalid endpoints give false.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(session.adjacent(a, b));
            break;
        }
        case 4: {
            cout << "List adjacent vertices in increasing order. Invalid vertices give empty.\n";
            int vertex;
            if (!lab::read("vertex", vertex)) return 0;
            lab::result(session.neighbors(vertex));
            break;
        }
        case 5: {
            cout << "Remove an existing edge and report success.\n";
            int a;
            if (!lab::read("a", a)) return 0;
            int b;
            if (!lab::read("b", b)) return 0;
            lab::result(session.removeEdge(a, b));
            break;
        }
        case 6: {
            cout << "Report BFS order from source, considering smaller neighbor ids first. "
                    "Invalid sources give empty.\n";
            int source;
            if (!lab::read("source", source)) return 0;
            lab::result(session.breadthFirst(source));
            break;
        }
        case 7: {
            cout << "Report recursive DFS discovery order from source with increasing neighbor "
                    "ids. Invalid sources give empty.\n";
            int source;
            if (!lab::read("source", source)) return 0;
            lab::result(session.depthFirst(source));
            break;
        }
        case 8: {
            cout << "Count the current edges.\n";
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
            cout << "Analyse tight worst-case time and auxiliary space for edge test and scan "
                    "all possible neighbors in a dense graph. Return two O terms separated by a "
                    "space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
