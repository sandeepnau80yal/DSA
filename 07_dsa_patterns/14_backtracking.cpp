/*
================================================================
    BACKTRACKING
================================================================

1. Basic - List all binary badges of the requested length, in lexical order separated by
   spaces. Outside 1..10 return empty.
2. Practice - Count subsets of at most 20 positive grants summing to total. Equal amounts at
   distinct indices are different choices. Include the empty subset.
3. Interview - Place n guests on an n by n grid so no two share a row, column or diagonal.
   Count placements avoiding blocked cells given as row,column pairs. Guests are
   indistinguishable. Use 1..9.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Basic - List all binary badges of the requested length, in lexical order separated by
//    spaces. Outside 1..10 return empty.
string badgeStrings(int length) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Practice - Count subsets of at most 20 positive grants summing to total. Equal amounts
//    at distinct indices are different choices. Include the empty subset.
int fundingChoices(const vector<int>& grants, int total) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Interview - Place n guests on an n by n grid so no two share a row, column or
//    diagonal. Count placements avoiding blocked cells given as row,column pairs. Guests
//    are indistinguishable. Use 1..9.
int safeSeats(int n, const vector<int>& blocked) {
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
        cout << "[1] badgeStrings\n";
        cout << "Basic - List all binary badges of the requested length, in lexical order "
                "separated by spaces. Outside 1..10 return empty.\n";
        lab::check("2", badgeStrings(2), string{"00 01 10 11"});
        lab::check("1", badgeStrings(1), string{"0 1"});
        lab::check("0", badgeStrings(0), string{""});
        break;
    }
    case 2: {
        cout << "[2] fundingChoices\n";
        cout << "Practice - Count subsets of at most 20 positive grants summing to total. Equal "
                "amounts at distinct indices are different choices. Include the empty subset.\n";
        lab::check("{2, 2, 3, 5}, 5", fundingChoices({2, 2, 3, 5}, 5), 3);
        lab::check("{}, 0", fundingChoices({}, 0), 1);
        lab::check("{4}, 2", fundingChoices({4}, 2), 0);
        break;
    }
    case 3: {
        cout << "[3] safeSeats\n";
        cout << "Interview - Place n guests on an n by n grid so no two share a row, column or "
                "diagonal. Count placements avoiding blocked cells given as row,column pairs. "
                "Guests are indistinguishable. Use 1..9.\n";
        lab::check("4, {}", safeSeats(4, {}), 2);
        lab::check("4, {0, 1}", safeSeats(4, {0, 1}), 1);
        lab::check("1, {0, 0}", safeSeats(1, {0, 0}), 0);
        break;
    }
    }
}

void menu() {
    cout << "\nBacktracking\n"
         << "  1. Basic - badgeStrings *\n"
         << "  2. Practice - fundingChoices *\n"
         << "  3. Interview - safeSeats *\n"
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
            cout << "Basic - List all binary badges of the requested length, in lexical order "
                    "separated by spaces. Outside 1..10 return empty.\n";
            int length;
            if (!lab::read("length", length)) return 0;
            lab::result(badgeStrings(length));
            break;
        }
        case 2: {
            cout << "Practice - Count subsets of at most 20 positive grants summing to total. "
                    "Equal amounts at distinct indices are different choices. Include the empty "
                    "subset.\n";
            vector<int> grants;
            if (!lab::read("grants (integers separated by spaces)", grants)) return 0;
            int total;
            if (!lab::read("total", total)) return 0;
            lab::result(fundingChoices(grants, total));
            break;
        }
        case 3: {
            cout << "Interview - Place n guests on an n by n grid so no two share a row, column "
                    "or diagonal. Count placements avoiding blocked cells given as row,column "
                    "pairs. Guests are indistinguishable. Use 1..9.\n";
            int n;
            if (!lab::read("n", n)) return 0;
            vector<int> blocked;
            if (!lab::read("blocked (integers separated by spaces)", blocked)) return 0;
            lab::result(safeSeats(n, blocked));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
