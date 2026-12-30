/*
================================================================
    HARD INTERVIEW CHALLENGES
================================================================

All positions are zero-based. State your assumptions and analyse both time and auxiliary
space after attempting each challenge.

1. Split up to 100000 positive document sizes into exactly boxes nonempty consecutive
   groups. Minimise the largest group total. Use sizes up to 1000000000. Return -1 if
   impossible. Empty input with zero boxes costs zero.
2. A square campus has elevations in row-major order. At integer time t, cells with
   elevation at most t are accessible. Move through side neighbors. Return the first
   nonnegative time at which opposite top-left and bottom-right corners connect. Use side
   from 1 to 300.
3. A row of unit-width columns has nonnegative heights. Water drains freely off both ends.
   Report the total water retained after heavy rain. Up to 100000 heights of at most
   1000000000.
4. Offers are triples of start, exclusive end, reward. Choose at most limit nonoverlapping
   offers for the greatest total reward. Adjacent offers are allowed. Use up to 10000 offers
   and limit up to 30. Rewards are nonnegative.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Split up to 100000 positive document sizes into exactly boxes nonempty consecutive
//    groups. Minimise the largest group total. Use sizes up to 1000000000. Return -1 if
//    impossible. Empty input with zero boxes costs zero.
long long archiveSplit(const vector<int>& sizes, int boxes) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. A square campus has elevations in row-major order. At integer time t, cells with
//    elevation at most t are accessible. Move through side neighbors. Return the first
//    nonnegative time at which opposite top-left and bottom-right corners connect. Use side
//    from 1 to 300.
int campusFlood(int side, const vector<int>& elevation) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. A row of unit-width columns has nonnegative heights. Water drains freely off both
//    ends. Report the total water retained after heavy rain. Up to 100000 heights of at
//    most 1000000000.
long long roofGarden(const vector<int>& walls) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Offers are triples of start, exclusive end, reward. Choose at most limit
//    nonoverlapping offers for the greatest total reward. Adjacent offers are allowed. Use
//    up to 10000 offers and limit up to 30. Rewards are nonnegative.
long long workshopPlan(const vector<int>& offers, int limit) {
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
        cout << "[1] archiveSplit\n";
        cout << "Split up to 100000 positive document sizes into exactly boxes nonempty "
                "consecutive groups. Minimise the largest group total. Use sizes up to "
                "1000000000. Return -1 if impossible. Empty input with zero boxes costs zero.\n";
        lab::check("{7, 2, 5, 10, 8}, 2", archiveSplit({7, 2, 5, 10, 8}, 2), 18LL);
        lab::check("{8, 8}, 3", archiveSplit({8, 8}, 3), -1LL);
        lab::check("{}, 0", archiveSplit({}, 0), 0LL);
        lab::check("{1000000000, 1000000000, 1000000000}, 1",
                   archiveSplit({1000000000, 1000000000, 1000000000}, 1), 3000000000LL);
        break;
    }
    case 2: {
        cout << "[2] campusFlood\n";
        cout << "A square campus has elevations in row-major order. At integer time t, cells "
                "with elevation at most t are accessible. Move through side neighbors. Return "
                "the first nonnegative time at which opposite top-left and bottom-right corners "
                "connect. Use side from 1 to 300.\n";
        lab::check("2, {0, 5, 2, 3}", campusFlood(2, {0, 5, 2, 3}), 3);
        lab::check("1, {7}", campusFlood(1, {7}), 7);
        lab::check("3, {0, 1, 8, 7, 2, 9, 6, 3, 4}", campusFlood(3, {0, 1, 8, 7, 2, 9, 6, 3, 4}), 4);
        break;
    }
    case 3: {
        cout << "[3] roofGarden\n";
        cout << "A row of unit-width columns has nonnegative heights. Water drains freely off "
                "both ends. Report the total water retained after heavy rain. Up to 100000 "
                "heights of at most 1000000000.\n";
        lab::check("{3, 0, 1, 0, 4}", roofGarden({3, 0, 1, 0, 4}), 8LL);
        lab::check("{4, 3, 2}", roofGarden({4, 3, 2}), 0LL);
        lab::check("{}", roofGarden({}), 0LL);
        lab::check("{1000000000, 0, 0, 0, 1000000000}",
                   roofGarden({1000000000, 0, 0, 0, 1000000000}), 3000000000LL);
        break;
    }
    case 4: {
        cout << "[4] workshopPlan\n";
        cout << "Offers are triples of start, exclusive end, reward. Choose at most limit "
                "nonoverlapping offers for the greatest total reward. Adjacent offers are "
                "allowed. Use up to 10000 offers and limit up to 30. Rewards are nonnegative.\n";
        lab::check("{0, 3, 6, 1, 2, 5, 2, 4, 8, 4, 5, 3}, 2",
                   workshopPlan({0, 3, 6, 1, 2, 5, 2, 4, 8, 4, 5, 3}, 2), 13LL);
        lab::check("{1, 2, 8}, 0", workshopPlan({1, 2, 8}, 0), 0LL);
        lab::check("{0, 1, 3, 1, 2, 3}, 2", workshopPlan({0, 1, 3, 1, 2, 3}, 2), 6LL);
        break;
    }
    }
}

void menu() {
    cout << "\nHard interview challenges\n"
         << "  1. archiveSplit *\n"
         << "  2. campusFlood *\n"
         << "  3. roofGarden *\n"
         << "  4. workshopPlan *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 4;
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
            cout << "Split up to 100000 positive document sizes into exactly boxes nonempty "
                    "consecutive groups. Minimise the largest group total. Use sizes up to "
                    "1000000000. Return -1 if impossible. Empty input with zero boxes costs "
                    "zero.\n";
            vector<int> sizes;
            if (!lab::read("sizes (integers separated by spaces)", sizes)) return 0;
            int boxes;
            if (!lab::read("boxes", boxes)) return 0;
            lab::result(archiveSplit(sizes, boxes));
            break;
        }
        case 2: {
            cout << "A square campus has elevations in row-major order. At integer time t, cells "
                    "with elevation at most t are accessible. Move through side neighbors. "
                    "Return the first nonnegative time at which opposite top-left and "
                    "bottom-right corners connect. Use side from 1 to 300.\n";
            int side;
            if (!lab::read("side", side)) return 0;
            vector<int> elevation;
            if (!lab::read("elevation (integers separated by spaces)", elevation)) return 0;
            lab::result(campusFlood(side, elevation));
            break;
        }
        case 3: {
            cout << "A row of unit-width columns has nonnegative heights. Water drains freely "
                    "off both ends. Report the total water retained after heavy rain. Up to "
                    "100000 heights of at most 1000000000.\n";
            vector<int> walls;
            if (!lab::read("walls (integers separated by spaces)", walls)) return 0;
            lab::result(roofGarden(walls));
            break;
        }
        case 4: {
            cout << "Offers are triples of start, exclusive end, reward. Choose at most limit "
                    "nonoverlapping offers for the greatest total reward. Adjacent offers are "
                    "allowed. Use up to 10000 offers and limit up to 30. Rewards are "
                    "nonnegative.\n";
            vector<int> offers;
            if (!lab::read("offers (integers separated by spaces)", offers)) return 0;
            int limit;
            if (!lab::read("limit", limit)) return 0;
            lab::result(workshopPlan(offers, limit));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
