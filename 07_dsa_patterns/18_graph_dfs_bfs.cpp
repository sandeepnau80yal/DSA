/*
================================================================
    GRAPH DFS AND BFS
================================================================

Vertices are 0 to n-1. Edges are consecutive endpoint pairs. Use valid vertex ids unless
explicitly asked about an empty graph. The graph is simple and undirected.

1. Basic - List recursive DFS discovery order from start. Consider smaller neighbors first.
2. Practice - Use BFS to report minimum hops from start in vertex order. Report -1 for
   unreachable vertices.
3. Interview - For each vertex in order, report the number of remaining connected components
   if that one vertex and its incident edges vanish. Use n up to 300.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - List recursive DFS discovery order from start. Consider smaller neighbors
//    first.
vector<int> discovery(int n, const vector<int>& edges, int start) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Use BFS to report minimum hops from start in vertex order. Report -1 for
//    unreachable vertices.
vector<int> hopCounts(int n, const vector<int>& edges, int start) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - For each vertex in order, report the number of remaining connected
//    components if that one vertex and its incident edges vanish. Use n up to 300.
vector<int> outage(int n, const vector<int>& edges) {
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

bool read(const char* prompt, vector<int>& values) {
    string line;
    while (read(prompt, line)) {
        istringstream input(line);
        values.clear();
        int number;
        while (!input.eof() && (input >> ws) && !input.eof() && (input >> number)) {
            values.push_back(number);
        }
        if (input.eof() && !input.fail()) return true;
        cout << "Use space-separated integers or an empty line.\n";
    }
    return false;
}
} // namespace lab

// Sample inputs and expected results. Add your own cases here.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] discovery\n";
        cout << "Basic - List recursive DFS discovery order from start. Consider smaller "
                "neighbors first.\n";
        lab::check("5, {0, 2, 0, 1, 1, 3, 2, 3}, 0",
                   discovery(5, {0, 2, 0, 1, 1, 3, 2, 3}, 0), vector<int>{0, 1, 3, 2});
        lab::check("1, {}, 0", discovery(1, {}, 0), vector<int>{0});
        break;
    }
    case 2: {
        cout << "[2] hopCounts\n";
        cout << "Practice - Use BFS to report minimum hops from start in vertex order. Report -1 "
                "for unreachable vertices.\n";
        lab::check("5, {0, 2, 0, 1, 1, 3}, 0",
                   hopCounts(5, {0, 2, 0, 1, 1, 3}, 0), vector<int>{0, 1, 1, 2, -1});
        lab::check("1, {}, 0", hopCounts(1, {}, 0), vector<int>{0});
        break;
    }
    case 3: {
        cout << "[3] outage\n";
        cout << "Interview - For each vertex in order, report the number of remaining connected "
                "components if that one vertex and its incident edges vanish. Use n up to 300.\n";
        lab::check("4, {0, 1, 1, 2, 1, 3}", outage(4, {0, 1, 1, 2, 1, 3}), vector<int>{1, 3, 1, 1});
        lab::check("1, {}", outage(1, {}), vector<int>{0});
        lab::check("3, {}", outage(3, {}), vector<int>{2, 2, 2});
        break;
    }
    }
}

void menu() {
    cout << "\nGraph DFS and BFS\n"
         << "  1. Basic - discovery *\n"
         << "  2. Practice - hopCounts *\n"
         << "  3. Interview - outage *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 3;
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
            cout << "Basic - List recursive DFS discovery order from start. Consider smaller "
                    "neighbors first.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            int start;
            if (!lab::read("start", start)) return 0;
            lab::result(discovery(n, edges, start));
            break;
        }
        case 2: {
            cout << "Practice - Use BFS to report minimum hops from start in vertex order. "
                    "Report -1 for unreachable vertices.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            int start;
            if (!lab::read("start", start)) return 0;
            lab::result(hopCounts(n, edges, start));
            break;
        }
        case 3: {
            cout << "Interview - For each vertex in order, report the number of remaining "
                    "connected components if that one vertex and its incident edges vanish. Use "
                    "n up to 300.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> edges;
            if (!lab::read("edges (integers separated by spaces)", edges)) return 0;
            lab::result(outage(n, edges));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
