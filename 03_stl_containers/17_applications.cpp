/*
================================================================
    CONTAINER APPLICATIONS
================================================================

Select suitable STL containers yourself. All paired inputs are complete. Use small integer
values.

1. Student marks database. Input alternates roll and mark. The last mark for a roll is
   current. Return it as a singleton or empty if missing.
2. Word frequency counter. Count exact matches for target among whitespace-separated words.
   Match case.
3. Contact book. Input alternates names and phone strings separated by spaces. Return the
   most recent phone string or empty.
4. Browser history. Start on home. A word visits that page, < goes back and > forward.
   Ignore impossible moves. A new visit discards forward history. Return current page.
5. Task scheduler. Each consecutive pair is an id and urgency. Report ids by decreasing
   urgency with earlier arrivals first on ties.
6. Inventory. Pairs are item id and stock change. Start at zero. Ignore any change making
   stock negative. Report positive stock as id, quantity pairs by id.
7. Duplicate detection. Return the first id encountered for a second time as a singleton, or
   empty.
8. Leaderboard. Pairs are player id and score. Keep each best score. Return ids by score
   descending then id ascending.
9. Ticket queue. Positive ids join, zero serves the earliest waiting id. Ignore service when
   empty. Return served ids in order.
0. Exit.
*/

#include <algorithm>
#include <deque>
#include <iostream>
#include <list>
#include <map>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Student marks database. Input alternates roll and mark. The last mark for a roll is
//    current. Return it as a singleton or empty if missing.
vector<int> studentMarks(const vector<int>& records, int roll) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Word frequency counter. Count exact matches for target among whitespace-separated
//    words. Match case.
int wordCount(const string& text, const string& target) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Contact book. Input alternates names and phone strings separated by spaces. Return the
//    most recent phone string or empty.
string contactBook(const string& entries, const string& name) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Browser history. Start on home. A word visits that page, < goes back and > forward.
//    Ignore impossible moves. A new visit discards forward history. Return current page.
string browser(const string& events) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Task scheduler. Each consecutive pair is an id and urgency. Report ids by decreasing
//    urgency with earlier arrivals first on ties.
vector<int> schedule(const vector<int>& jobs) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Inventory. Pairs are item id and stock change. Start at zero. Ignore any change making
//    stock negative. Report positive stock as id, quantity pairs by id.
vector<int> inventory(const vector<int>& changes) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Duplicate detection. Return the first id encountered for a second time as a singleton,
//    or empty.
vector<int> duplicateBadge(const vector<int>& badges) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Leaderboard. Pairs are player id and score. Keep each best score. Return ids by score
//    descending then id ascending.
vector<int> leaderboard(const vector<int>& submissions) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Ticket queue. Positive ids join, zero serves the earliest waiting id. Ignore service
//    when empty. Return served ids in order.
vector<int> ticketDesk(const vector<int>& events) {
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
        cout << "[1] studentMarks\n";
        cout << "Student marks database. Input alternates roll and mark. The last mark for a "
                "roll is current. Return it as a singleton or empty if missing.\n";
        lab::check("{4, 70, 2, 60, 4, 90}, 4", studentMarks({4, 70, 2, 60, 4, 90}, 4), vector<int>{90});
        lab::check("{}, 3", studentMarks({}, 3), vector<int>{});
        break;
    }
    case 2: {
        cout << "[2] wordCount\n";
        cout << "Word frequency counter. Count exact matches for target among "
                "whitespace-separated words. Match case.\n";
        lab::check("\"lab lab Lab\", \"lab\"", wordCount("lab lab Lab", "lab"), 2);
        lab::check("\"\", \"a\"", wordCount("", "a"), 0);
        break;
    }
    case 3: {
        cout << "[3] contactBook\n";
        cout << "Contact book. Input alternates names and phone strings separated by spaces. "
                "Return the most recent phone string or empty.\n";
        lab::check("\"A 012 B 73 A 009\", \"A\"", contactBook("A 012 B 73 A 009", "A"), string{"009"});
        lab::check("\"Jo 12\", \"Sam\"", contactBook("Jo 12", "Sam"), string{""});
        break;
    }
    case 4: {
        cout << "[4] browser\n";
        cout << "Browser history. Start on home. A word visits that page, < goes back and > "
                "forward. Ignore impossible moves. A new visit discards forward history. Return "
                "current page.\n";
        lab::check("\"a b < c >\"", browser("a b < c >"), string{"c"});
        lab::check("\"< >\"", browser("< >"), string{"home"});
        lab::check("\"a b < >\"", browser("a b < >"), string{"b"});
        break;
    }
    case 5: {
        cout << "[5] schedule\n";
        cout << "Task scheduler. Each consecutive pair is an id and urgency. Report ids by "
                "decreasing urgency with earlier arrivals first on ties.\n";
        lab::check("{7, 3, 2, 4, 5, 3}", schedule({7, 3, 2, 4, 5, 3}), vector<int>{2, 7, 5});
        lab::check("{}", schedule({}), vector<int>{});
        break;
    }
    case 6: {
        cout << "[6] inventory\n";
        cout << "Inventory. Pairs are item id and stock change. Start at zero. Ignore any change "
                "making stock negative. Report positive stock as id, quantity pairs by id.\n";
        lab::check("{3, 2, 1, 5, 3, -5, 1, -1}",
                   inventory({3, 2, 1, 5, 3, -5, 1, -1}), vector<int>{1, 4, 3, 2});
        lab::check("{4, -1}", inventory({4, -1}), vector<int>{});
        lab::check("{}", inventory({}), vector<int>{});
        break;
    }
    case 7: {
        cout << "[7] duplicateBadge\n";
        cout << "Duplicate detection. Return the first id encountered for a second time as a "
                "singleton, or empty.\n";
        lab::check("{9, 4, 4, 9}", duplicateBadge({9, 4, 4, 9}), vector<int>{4});
        lab::check("{1, 2}", duplicateBadge({1, 2}), vector<int>{});
        break;
    }
    case 8: {
        cout << "[8] leaderboard\n";
        cout << "Leaderboard. Pairs are player id and score. Keep each best score. Return ids by "
                "score descending then id ascending.\n";
        lab::check("{4, 5, 1, 7, 4, 7, 2, 6}",
                   leaderboard({4, 5, 1, 7, 4, 7, 2, 6}), vector<int>{1, 4, 2});
        lab::check("{}", leaderboard({}), vector<int>{});
        break;
    }
    case 9: {
        cout << "[9] ticketDesk\n";
        cout << "Ticket queue. Positive ids join, zero serves the earliest waiting id. Ignore "
                "service when empty. Return served ids in order.\n";
        lab::check("{9, 8, 0, 3, 0}", ticketDesk({9, 8, 0, 3, 0}), vector<int>{9, 8});
        lab::check("{0, 0}", ticketDesk({0, 0}), vector<int>{});
        break;
    }
    }
}

void menu() {
    cout << "\nContainer applications\n"
         << "  1. studentMarks *\n"
         << "  2. wordCount *\n"
         << "  3. contactBook *\n"
         << "  4. browser *\n"
         << "  5. schedule *\n"
         << "  6. inventory *\n"
         << "  7. duplicateBadge *\n"
         << "  8. leaderboard *\n"
         << "  9. ticketDesk *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 9;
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
            cout << "Student marks database. Input alternates roll and mark. The last mark for a "
                    "roll is current. Return it as a singleton or empty if missing.\n";
            vector<int> records;
            if (!lab::read("records (integers separated by spaces)", records)) return 0;
            int roll;
            if (!lab::read("roll", roll)) return 0;
            lab::result(studentMarks(records, roll));
            break;
        }
        case 2: {
            cout << "Word frequency counter. Count exact matches for target among "
                    "whitespace-separated words. Match case.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            string target;
            if (!lab::read("target", target)) return 0;
            lab::result(wordCount(text, target));
            break;
        }
        case 3: {
            cout << "Contact book. Input alternates names and phone strings separated by spaces. "
                    "Return the most recent phone string or empty.\n";
            string entries;
            if (!lab::read("entries", entries)) return 0;
            string name;
            if (!lab::read("name", name)) return 0;
            lab::result(contactBook(entries, name));
            break;
        }
        case 4: {
            cout << "Browser history. Start on home. A word visits that page, < goes back and > "
                    "forward. Ignore impossible moves. A new visit discards forward history. "
                    "Return current page.\n";
            string events;
            if (!lab::read("events", events)) return 0;
            lab::result(browser(events));
            break;
        }
        case 5: {
            cout << "Task scheduler. Each consecutive pair is an id and urgency. Report ids by "
                    "decreasing urgency with earlier arrivals first on ties.\n";
            vector<int> jobs;
            if (!lab::read("jobs (integers separated by spaces)", jobs)) return 0;
            lab::result(schedule(jobs));
            break;
        }
        case 6: {
            cout << "Inventory. Pairs are item id and stock change. Start at zero. Ignore any "
                    "change making stock negative. Report positive stock as id, quantity pairs "
                    "by id.\n";
            vector<int> changes;
            if (!lab::read("changes (integers separated by spaces)", changes)) return 0;
            lab::result(inventory(changes));
            break;
        }
        case 7: {
            cout << "Duplicate detection. Return the first id encountered for a second time as a "
                    "singleton, or empty.\n";
            vector<int> badges;
            if (!lab::read("badges (integers separated by spaces)", badges)) return 0;
            lab::result(duplicateBadge(badges));
            break;
        }
        case 8: {
            cout << "Leaderboard. Pairs are player id and score. Keep each best score. Return "
                    "ids by score descending then id ascending.\n";
            vector<int> submissions;
            if (!lab::read("submissions (integers separated by spaces)", submissions)) return 0;
            lab::result(leaderboard(submissions));
            break;
        }
        case 9: {
            cout << "Ticket queue. Positive ids join, zero serves the earliest waiting id. "
                    "Ignore service when empty. Return served ids in order.\n";
            vector<int> events;
            if (!lab::read("events (integers separated by spaces)", events)) return 0;
            lab::result(ticketDesk(events));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
