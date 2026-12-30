/*
================================================================
    EASY INTERVIEW CHALLENGES
================================================================

All positions are zero-based. State your assumptions and analyse both time and auxiliary
space after attempting each challenge.

1. A booklet has spaces numbered 0 through n. Its n entries are distinct valid numbers.
   Report the missing number.
2. A till starts at zero. Return the first index after which its balance is negative, or -1.
3. Two lowercase badges are equivalent when they contain the same letters with the same
   multiplicities. Decide equivalence.
4. Return the earliest start and length of the longest uninterrupted spell of positive
   readings. Return empty if never positive.
5. Return the highest combined price of exactly two distinct books that fit the cash limit.
   Return -1 if impossible. Prices and cash are nonnegative.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. A booklet has spaces numbered 0 through n. Its n entries are distinct valid numbers.
//    Report the missing number.
int lostStamp(const vector<int>& stamps) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. A till starts at zero. Return the first index after which its balance is negative, or
//    -1.
int tillAlarm(const vector<int>& changes) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Two lowercase badges are equivalent when they contain the same letters with the same
//    multiplicities. Decide equivalence.
bool badgeMatch(const string& first, const string& second) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Return the earliest start and length of the longest uninterrupted spell of positive
//    readings. Return empty if never positive.
vector<int> rainReport(const vector<int>& rain) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Return the highest combined price of exactly two distinct books that fit the cash
//    limit. Return -1 if impossible. Prices and cash are nonnegative.
int libraryDesk(const vector<int>& prices, int cash) {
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
        cout << "[1] lostStamp\n";
        cout << "A booklet has spaces numbered 0 through n. Its n entries are distinct valid "
                "numbers. Report the missing number.\n";
        lab::check("{3, 0, 1}", lostStamp({3, 0, 1}), 2);
        lab::check("{}", lostStamp({}), 0);
        lab::check("{0}", lostStamp({0}), 1);
        break;
    }
    case 2: {
        cout << "[2] tillAlarm\n";
        cout << "A till starts at zero. Return the first index after which its balance is "
                "negative, or -1.\n";
        lab::check("{3, -2, -2, 5}", tillAlarm({3, -2, -2, 5}), 2);
        lab::check("{1, -1}", tillAlarm({1, -1}), -1);
        lab::check("{}", tillAlarm({}), -1);
        break;
    }
    case 3: {
        cout << "[3] badgeMatch\n";
        cout << "Two lowercase badges are equivalent when they contain the same letters with the "
                "same multiplicities. Decide equivalence.\n";
        lab::check("\"lab\", \"bal\"", badgeMatch("lab", "bal"), true);
        lab::check("\"abb\", \"ab\"", badgeMatch("abb", "ab"), false);
        lab::check("\"\", \"\"", badgeMatch("", ""), true);
        break;
    }
    case 4: {
        cout << "[4] rainReport\n";
        cout << "Return the earliest start and length of the longest uninterrupted spell of "
                "positive readings. Return empty if never positive.\n";
        lab::check("{0, 2, 1, 0, 4, 3}", rainReport({0, 2, 1, 0, 4, 3}), vector<int>{1, 2});
        lab::check("{0, 0}", rainReport({0, 0}), vector<int>{});
        lab::check("{5}", rainReport({5}), vector<int>{0, 1});
        break;
    }
    case 5: {
        cout << "[5] libraryDesk\n";
        cout << "Return the highest combined price of exactly two distinct books that fit the "
                "cash limit. Return -1 if impossible. Prices and cash are nonnegative.\n";
        lab::check("{6, 3, 5, 4}, 9", libraryDesk({6, 3, 5, 4}, 9), 9);
        lab::check("{4}, 9", libraryDesk({4}, 9), -1);
        lab::check("{3, 3}, 6", libraryDesk({3, 3}, 6), 6);
        break;
    }
    }
}

void menu() {
    cout << "\nEasy interview challenges\n"
         << "  1. lostStamp *\n"
         << "  2. tillAlarm *\n"
         << "  3. badgeMatch *\n"
         << "  4. rainReport *\n"
         << "  5. libraryDesk *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 5;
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
            cout << "A booklet has spaces numbered 0 through n. Its n entries are distinct valid "
                    "numbers. Report the missing number.\n";
            vector<int> stamps;
            if (!lab::read("stamps (integers separated by spaces)", stamps)) return 0;
            lab::result(lostStamp(stamps));
            break;
        }
        case 2: {
            cout << "A till starts at zero. Return the first index after which its balance is "
                    "negative, or -1.\n";
            vector<int> changes;
            if (!lab::read("changes (integers separated by spaces)", changes)) return 0;
            lab::result(tillAlarm(changes));
            break;
        }
        case 3: {
            cout << "Two lowercase badges are equivalent when they contain the same letters with "
                    "the same multiplicities. Decide equivalence.\n";
            string first;
            if (!lab::read("first", first)) return 0;
            string second;
            if (!lab::read("second", second)) return 0;
            lab::result(badgeMatch(first, second));
            break;
        }
        case 4: {
            cout << "Return the earliest start and length of the longest uninterrupted spell of "
                    "positive readings. Return empty if never positive.\n";
            vector<int> rain;
            if (!lab::read("rain (integers separated by spaces)", rain)) return 0;
            lab::result(rainReport(rain));
            break;
        }
        case 5: {
            cout << "Return the highest combined price of exactly two distinct books that fit "
                    "the cash limit. Return -1 if impossible. Prices and cash are nonnegative.\n";
            vector<int> prices;
            if (!lab::read("prices (integers separated by spaces)", prices)) return 0;
            int cash;
            if (!lab::read("cash", cash)) return 0;
            lab::result(libraryDesk(prices, cash));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
