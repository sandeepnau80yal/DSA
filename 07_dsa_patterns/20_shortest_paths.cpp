/*
================================================================
    SHORTEST PATHS
================================================================

Directed routes are triples from,to,cost. Vertex ids are 0 to n-1, with 1 <= n <= 200. Costs
are nonnegative integers up to 10000. Parallel routes are allowed.

1. Basic - For each destination, report the cheapest direct fare from start. Staying at
   start costs 0. Missing destinations give -1.
2. Practice - Report the minimum total fare to each vertex from start, allowing transfers.
   Unreachable vertices give -1.
3. Interview - Travel from 0 to n-1. At most one route can be taken at half price rounded
   down. Report the minimum cost or -1 if impossible.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - For each destination, report the cheapest direct fare from start. Staying at
//    start costs 0. Missing destinations give -1.
vector<int> nearby(int n, const vector<int>& routes, int start) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Report the minimum total fare to each vertex from start, allowing
//    transfers. Unreachable vertices give -1.
vector<int> cheapest(int n, const vector<int>& routes, int start) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Travel from 0 to n-1. At most one route can be taken at half price rounded
//    down. Report the minimum cost or -1 if impossible.
int travelVoucher(int n, const vector<int>& routes) {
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
        cout << "[1] nearby\n";
        cout << "Basic - For each destination, report the cheapest direct fare from start. "
                "Staying at start costs 0. Missing destinations give -1.\n";
        lab::check("4, {0, 1, 7, 0, 1, 5, 1, 2, 3}, 0",
                   nearby(4, {0, 1, 7, 0, 1, 5, 1, 2, 3}, 0), vector<int>{0, 5, -1, -1});
        lab::check("1, {}, 0", nearby(1, {}, 0), vector<int>{0});
        break;
    }
    case 2: {
        cout << "[2] cheapest\n";
        cout << "Practice - Report the minimum total fare to each vertex from start, allowing "
                "transfers. Unreachable vertices give -1.\n";
        lab::check("4, {0, 1, 7, 0, 2, 1, 2, 1, 2}, 0",
                   cheapest(4, {0, 1, 7, 0, 2, 1, 2, 1, 2}, 0), vector<int>{0, 3, 1, -1});
        lab::check("2, {0, 1, 0}, 0", cheapest(2, {0, 1, 0}, 0), vector<int>{0, 0});
        break;
    }
    case 3: {
        cout << "[3] travelVoucher\n";
        cout << "Interview - Travel from 0 to n-1. At most one route can be taken at half price "
                "rounded down. Report the minimum cost or -1 if impossible.\n";
        lab::check("3, {0, 1, 5, 1, 2, 3, 0, 2, 12}", travelVoucher(3, {0, 1, 5, 1, 2, 3, 0, 2, 12}), 5);
        lab::check("2, {}", travelVoucher(2, {}), -1);
        lab::check("1, {}", travelVoucher(1, {}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nShortest paths\n"
         << "  1. Basic - nearby *\n"
         << "  2. Practice - cheapest *\n"
         << "  3. Interview - travelVoucher *\n"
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
            cout << "Basic - For each destination, report the cheapest direct fare from start. "
                    "Staying at start costs 0. Missing destinations give -1.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> routes;
            if (!lab::read("routes (integers separated by spaces)", routes)) return 0;
            int start;
            if (!lab::read("start", start)) return 0;
            lab::result(nearby(n, routes, start));
            break;
        }
        case 2: {
            cout << "Practice - Report the minimum total fare to each vertex from start, "
                    "allowing transfers. Unreachable vertices give -1.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> routes;
            if (!lab::read("routes (integers separated by spaces)", routes)) return 0;
            int start;
            if (!lab::read("start", start)) return 0;
            lab::result(cheapest(n, routes, start));
            break;
        }
        case 3: {
            cout << "Interview - Travel from 0 to n-1. At most one route can be taken at half "
                    "price rounded down. Report the minimum cost or -1 if impossible.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> routes;
            if (!lab::read("routes (integers separated by spaces)", routes)) return 0;
            lab::result(travelVoucher(n, routes));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
