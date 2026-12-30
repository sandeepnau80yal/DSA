/*
================================================================
    STD::PAIR AND STD::TUPLE
================================================================

Practise fixed records. Collection traversal belongs to containers of records.

1. Create a pair with roll and score. Return the fields in declaration order.
2. Read three integers into a tuple in input order. Return its fields or empty for
   incomplete input.
3. Extract the three fields and return them in reverse field order.
4. Change only the second field and return both.
5. Copy a. Is the copy lexicographically smaller than b?
6. Report the number of fields, counting repeated values separately.
7. Give tight time for n items, as an O term. Queries: access one field, copy n fixed pairs.
   Assume fixed-size keys and values.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Create a pair with roll and score. Return the fields in declaration order.
vector<int> buildPair(int roll, int score) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read three integers into a tuple in input order. Return its fields or empty for
//    incomplete input.
vector<int> readInput(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Extract the three fields and return them in reverse field order.
vector<int> unpack(const tuple<int, int, int>& record) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Change only the second field and return both.
vector<int> changeScore(pair<int, int> student, int mark) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Copy a. Is the copy lexicographically smaller than b?
bool compareRecords(const pair<int, int>& a, const pair<int, int>& b) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Report the number of fields, counting repeated values separately.
int inspectRecord(const tuple<int, int, int>& record) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Give tight time for n items, as an O term. Queries: access one field, copy n fixed
//    pairs. Assume fixed-size keys and values.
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
        cout << "[1] buildPair\n";
        cout << "Create a pair with roll and score. Return the fields in declaration order.\n";
        lab::check("2, 89", buildPair(2, 89), vector<int>{2, 89});
        lab::check("0, 0", buildPair(0, 0), vector<int>{0, 0});
        break;
    }
    case 2: {
        cout << "[2] readInput\n";
        cout << "Read three integers into a tuple in input order. Return its fields or empty for "
                "incomplete input.\n";
        {
            istringstream stream("7 15 6");
            lab::check("\"7 15 6\"", readInput(stream), vector<int>{7, 15, 6});
        }
        {
            istringstream stream("3");
            lab::check("\"3\"", readInput(stream), vector<int>{});
        }
        break;
    }
    case 3: {
        cout << "[3] unpack\n";
        cout << "Extract the three fields and return them in reverse field order.\n";
        lab::check("make_tuple(1, 2, 3)", unpack(make_tuple(1, 2, 3)), vector<int>{3, 2, 1});
        lab::check("make_tuple(-2, 0, -2)", unpack(make_tuple(-2, 0, -2)), vector<int>{-2, 0, -2});
        break;
    }
    case 4: {
        cout << "[4] changeScore\n";
        cout << "Change only the second field and return both.\n";
        lab::check("make_pair(14, 70), 85", changeScore(make_pair(14, 70), 85), vector<int>{14, 85});
        lab::check("make_pair(1, 2), 0", changeScore(make_pair(1, 2), 0), vector<int>{1, 0});
        break;
    }
    case 5: {
        cout << "[5] compareRecords\n";
        cout << "Copy a. Is the copy lexicographically smaller than b?\n";
        lab::check("make_pair(4, 7), make_pair(4, 8)",
                   compareRecords(make_pair(4, 7), make_pair(4, 8)), true);
        lab::check("make_pair(2, 1), make_pair(2, 1)",
                   compareRecords(make_pair(2, 1), make_pair(2, 1)), false);
        break;
    }
    case 6: {
        cout << "[6] inspectRecord\n";
        cout << "Report the number of fields, counting repeated values separately.\n";
        lab::check("make_tuple(1, 1, 1)", inspectRecord(make_tuple(1, 1, 1)), 3);
        lab::check("make_tuple(0, 0, 0)", inspectRecord(make_tuple(0, 0, 0)), 3);
        break;
    }
    case 7: {
        cout << "[7] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: access one field, copy n "
                "fixed pairs. Assume fixed-size keys and values.\n";
        lab::check("\"access one field\"", operationCost("access one field"), string{"O(1)"});
        lab::check("\"copy n fixed pairs\"", operationCost("copy n fixed pairs"), string{"O(n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::pair and std::tuple\n"
         << "  1. buildPair *\n"
         << "  2. readInput *\n"
         << "  3. unpack\n"
         << "  4. changeScore\n"
         << "  5. compareRecords\n"
         << "  6. inspectRecord\n"
         << "  7. operationCost *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 7;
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
            cout << "Create a pair with roll and score. Return the fields in declaration order.\n";
            int roll;
            if (!lab::read("roll", roll)) return 0;
            int score;
            if (!lab::read("score", score)) return 0;
            lab::result(buildPair(roll, score));
            break;
        }
        case 2: {
            cout << "Read three integers into a tuple in input order. Return its fields or empty "
                    "for incomplete input.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readInput(stream));
            break;
        }
        case 7: {
            cout << "Give tight time for n items, as an O term. Queries: access one field, copy "
                    "n fixed pairs. Assume fixed-size keys and values.\n";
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
