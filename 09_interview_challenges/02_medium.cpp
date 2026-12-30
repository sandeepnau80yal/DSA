/*
================================================================
    MEDIUM INTERVIEW CHALLENGES
================================================================

All positions are zero-based. State your assumptions and analyse both time and auxiliary
space after attempting each challenge.

1. Visits are consecutive pairs of arrival and departure times, in arbitrary order. Each
   visitor occupies one seat until departure. A departure frees the seat immediately. Give
   the fewest seats required.
2. Return the shortest consecutive piece of text containing all letters of needed with their
   multiplicities. Prefer the earliest start. Give empty for no match or an empty request.
3. Houses stand in a circle. Select houses of greatest total sponsorship without selecting
   neighbors. You may select none. A single house is allowed.
4. Towers 0 through n-1 have undirected cables given in pairs. A technician may reconnect
   both ends of an existing cable in one move. Report the fewest moves to connect all
   towers, or -1 if impossible. Use n >= 1.
5. Delete exactly removals digits, preserving the order of the rest. Return the smallest
   possible number as text without leading zeros. Empty means 0. The count is between zero
   and the length.
6. A route log has signed changes. Return the length of the longest consecutive part
   totalling target. Return 0 if absent.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Visits are consecutive pairs of arrival and departure times, in arbitrary order. Each
//    visitor occupies one seat until departure. A departure frees the seat immediately.
//    Give the fewest seats required.
int campusGates(const vector<int>& visits) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Return the shortest consecutive piece of text containing all letters of needed with
//    their multiplicities. Prefer the earliest start. Give empty for no match or an empty
//    request.
string messageCut(const string& text, const string& needed) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Houses stand in a circle. Select houses of greatest total sponsorship without
//    selecting neighbors. You may select none. A single house is allowed.
int festivalBudget(const vector<int>& costs) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Towers 0 through n-1 have undirected cables given in pairs. A technician may reconnect
//    both ends of an existing cable in one move. Report the fewest moves to connect all
//    towers, or -1 if impossible. Use n >= 1.
int radioTowers(int n, const vector<int>& cables) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Delete exactly removals digits, preserving the order of the rest. Return the smallest
//    possible number as text without leading zeros. Empty means 0. The count is between
//    zero and the length.
string lockerCode(const string& digits, int removals) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. A route log has signed changes. Return the length of the longest consecutive part
//    totalling target. Return 0 if absent.
int routeStamp(const vector<int>& changes, int target) {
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
        cout << "[1] campusGates\n";
        cout << "Visits are consecutive pairs of arrival and departure times, in arbitrary "
                "order. Each visitor occupies one seat until departure. A departure frees the "
                "seat immediately. Give the fewest seats required.\n";
        lab::check("{0, 5, 2, 7, 5, 8}", campusGates({0, 5, 2, 7, 5, 8}), 2);
        lab::check("{}", campusGates({}), 0);
        lab::check("{2, 3, 2, 3, 2, 3}", campusGates({2, 3, 2, 3, 2, 3}), 3);
        break;
    }
    case 2: {
        cout << "[2] messageCut\n";
        cout << "Return the shortest consecutive piece of text containing all letters of needed "
                "with their multiplicities. Prefer the earliest start. Give empty for no match "
                "or an empty request.\n";
        lab::check("\"xaybca\", \"aa\"", messageCut("xaybca", "aa"), string{"aybca"});
        lab::check("\"cabac\", \"ac\"", messageCut("cabac", "ac"), string{"ca"});
        lab::check("\"xyz\", \"xx\"", messageCut("xyz", "xx"), string{""});
        break;
    }
    case 3: {
        cout << "[3] festivalBudget\n";
        cout << "Houses stand in a circle. Select houses of greatest total sponsorship without "
                "selecting neighbors. You may select none. A single house is allowed.\n";
        lab::check("{8, 3, 4, 7}", festivalBudget({8, 3, 4, 7}), 12);
        lab::check("{9}", festivalBudget({9}), 9);
        lab::check("{}", festivalBudget({}), 0);
        break;
    }
    case 4: {
        cout << "[4] radioTowers\n";
        cout << "Towers 0 through n-1 have undirected cables given in pairs. A technician may "
                "reconnect both ends of an existing cable in one move. Report the fewest moves "
                "to connect all towers, or -1 if impossible. Use n >= 1.\n";
        lab::check("4, {0, 1, 1, 2, 0, 2}", radioTowers(4, {0, 1, 1, 2, 0, 2}), 1);
        lab::check("4, {0, 1, 2, 3}", radioTowers(4, {0, 1, 2, 3}), -1);
        lab::check("1, {}", radioTowers(1, {}), 0);
        break;
    }
    case 5: {
        cout << "[5] lockerCode\n";
        cout << "Delete exactly removals digits, preserving the order of the rest. Return the "
                "smallest possible number as text without leading zeros. Empty means 0. The "
                "count is between zero and the length.\n";
        lab::check("\"53142\", 2", lockerCode("53142", 2), string{"142"});
        lab::check("\"10200\", 1", lockerCode("10200", 1), string{"200"});
        lab::check("\"90\", 2", lockerCode("90", 2), string{"0"});
        break;
    }
    case 6: {
        cout << "[6] routeStamp\n";
        cout << "A route log has signed changes. Return the length of the longest consecutive "
                "part totalling target. Return 0 if absent.\n";
        lab::check("{1, -1, 5, -2, 3}, 3", routeStamp({1, -1, 5, -2, 3}, 3), 4);
        lab::check("{0, 0}, 0", routeStamp({0, 0}, 0), 2);
        lab::check("{}, 5", routeStamp({}, 5), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nMedium interview challenges\n"
         << "  1. campusGates *\n"
         << "  2. messageCut *\n"
         << "  3. festivalBudget *\n"
         << "  4. radioTowers *\n"
         << "  5. lockerCode *\n"
         << "  6. routeStamp *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 6;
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
            cout << "Visits are consecutive pairs of arrival and departure times, in arbitrary "
                    "order. Each visitor occupies one seat until departure. A departure frees "
                    "the seat immediately. Give the fewest seats required.\n";
            vector<int> visits;
            if (!lab::read("visits (integers separated by spaces)", visits)) return 0;
            lab::result(campusGates(visits));
            break;
        }
        case 2: {
            cout << "Return the shortest consecutive piece of text containing all letters of "
                    "needed with their multiplicities. Prefer the earliest start. Give empty for "
                    "no match or an empty request.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            string needed;
            if (!lab::read("needed", needed)) return 0;
            lab::result(messageCut(text, needed));
            break;
        }
        case 3: {
            cout << "Houses stand in a circle. Select houses of greatest total sponsorship "
                    "without selecting neighbors. You may select none. A single house is "
                    "allowed.\n";
            vector<int> costs;
            if (!lab::read("costs (integers separated by spaces)", costs)) return 0;
            lab::result(festivalBudget(costs));
            break;
        }
        case 4: {
            cout << "Towers 0 through n-1 have undirected cables given in pairs. A technician "
                    "may reconnect both ends of an existing cable in one move. Report the fewest "
                    "moves to connect all towers, or -1 if impossible. Use n >= 1.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> cables;
            if (!lab::read("cables (integers separated by spaces)", cables)) return 0;
            lab::result(radioTowers(n, cables));
            break;
        }
        case 5: {
            cout << "Delete exactly removals digits, preserving the order of the rest. Return "
                    "the smallest possible number as text without leading zeros. Empty means 0. "
                    "The count is between zero and the length.\n";
            string digits;
            if (!lab::read("digits", digits)) return 0;
            int removals;
            if (!lab::read("removals", removals)) return 0;
            lab::result(lockerCode(digits, removals));
            break;
        }
        case 6: {
            cout << "A route log has signed changes. Return the length of the longest "
                    "consecutive part totalling target. Return 0 if absent.\n";
            vector<int> changes;
            if (!lab::read("changes (integers separated by spaces)", changes)) return 0;
            int target;
            if (!lab::read("target", target)) return 0;
            lab::result(routeStamp(changes, target));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
