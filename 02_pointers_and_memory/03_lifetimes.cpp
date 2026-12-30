/*
================================================================
    ALLOCATION, LIFETIMES AND CLEANUP
================================================================

These checks observe values only. Review ownership and deallocation separately.

1. Classify a non-static local int (local) or an int created with new (allocated). Use
   automatic or dynamic for storage duration.
2. Create one int with new, preserve its value, and release the allocation with delete
   before returning the value.
3. Practise new[] and delete[] with a temporary buffer filled with value. Return its
   contents as a vector. For size outside 1..1000 return empty.
4. A raw pointer aliases a live local integer. Classify it just before scope exit (inside),
   after that integer dies (outside), or after explicit null assignment (reset). Use live,
   dangling or null. Never dereference an expired address.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Classify a non-static local int (local) or an int created with new (allocated). Use
//    automatic or dynamic for storage duration.
string storageKind(const string& object) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Create one int with new, preserve its value, and release the allocation with delete
//    before returning the value.
int heapRoundTrip(int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Practise new[] and delete[] with a temporary buffer filled with value. Return its
//    contents as a vector. For size outside 1..1000 return empty.
vector<int> ownedBuffer(int size, int value) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. A raw pointer aliases a live local integer. Classify it just before scope exit
//    (inside), after that integer dies (outside), or after explicit null assignment
//    (reset). Use live, dangling or null. Never dereference an expired address.
string aliasState(const string& event) {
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
        cout << "[1] storageKind\n";
        cout << "Classify a non-static local int (local) or an int created with new (allocated). "
                "Use automatic or dynamic for storage duration.\n";
        lab::check("\"local\"", storageKind("local"), string{"automatic"});
        lab::check("\"allocated\"", storageKind("allocated"), string{"dynamic"});
        break;
    }
    case 2: {
        cout << "[2] heapRoundTrip\n";
        cout << "Create one int with new, preserve its value, and release the allocation with "
                "delete before returning the value.\n";
        lab::check("17", heapRoundTrip(17), 17);
        lab::check("0", heapRoundTrip(0), 0);
        lab::check("-4", heapRoundTrip(-4), -4);
        break;
    }
    case 3: {
        cout << "[3] ownedBuffer\n";
        cout << "Practise new[] and delete[] with a temporary buffer filled with value. Return "
                "its contents as a vector. For size outside 1..1000 return empty.\n";
        lab::check("3, 7", ownedBuffer(3, 7), vector<int>{7, 7, 7});
        lab::check("0, 5", ownedBuffer(0, 5), vector<int>{});
        lab::check("-1, 8", ownedBuffer(-1, 8), vector<int>{});
        break;
    }
    case 4: {
        cout << "[4] aliasState\n";
        cout << "A raw pointer aliases a live local integer. Classify it just before scope exit "
                "(inside), after that integer dies (outside), or after explicit null assignment "
                "(reset). Use live, dangling or null. Never dereference an expired address.\n";
        lab::check("\"inside\"", aliasState("inside"), string{"live"});
        lab::check("\"outside\"", aliasState("outside"), string{"dangling"});
        lab::check("\"reset\"", aliasState("reset"), string{"null"});
        break;
    }
    }
}

void menu() {
    cout << "\nAllocation, lifetimes and cleanup\n"
         << "  1. storageKind *\n"
         << "  2. heapRoundTrip *\n"
         << "  3. ownedBuffer *\n"
         << "  4. aliasState *\n"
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
            cout << "Classify a non-static local int (local) or an int created with new "
                    "(allocated). Use automatic or dynamic for storage duration.\n";
            string object;
            if (!lab::read("object", object)) return 0;
            lab::result(storageKind(object));
            break;
        }
        case 2: {
            cout << "Create one int with new, preserve its value, and release the allocation "
                    "with delete before returning the value.\n";
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(heapRoundTrip(value));
            break;
        }
        case 3: {
            cout << "Practise new[] and delete[] with a temporary buffer filled with value. "
                    "Return its contents as a vector. For size outside 1..1000 return empty.\n";
            int size;
            if (!lab::read("size", size)) return 0;
            int value;
            if (!lab::read("value", value)) return 0;
            lab::result(ownedBuffer(size, value));
            break;
        }
        case 4: {
            cout << "A raw pointer aliases a live local integer. Classify it just before scope "
                    "exit (inside), after that integer dies (outside), or after explicit null "
                    "assignment (reset). Use live, dangling or null. Never dereference an "
                    "expired address.\n";
            string event;
            if (!lab::read("event", event)) return 0;
            lab::result(aliasState(event));
            break;
        }
        default:
            examples(choice);
            break;
        }
    }
}
