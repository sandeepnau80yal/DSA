/*
================================================================
    ABSTRACTION, INHERITANCE AND VIRTUAL DISPATCH
================================================================

Inputs are nonnegative. Use the supplied abstract base class.

1. Implement the Local override. A nonempty ride costs 6 units plus 2 per stop. Zero stops
   costs zero.
2. Implement the Express override. Pay 5 units per stop, with a 12 unit minimum on a
   nonempty ride.
3. Use the abstract interface to quote a trip for a group of passengers. Fare is per person.
   Use runtime polymorphism.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

class Fare {
public:
    virtual ~Fare() = default;
    virtual int fare(int stops) const = 0;
};

class Local : public Fare {
public:
    int fare(int stops) const override;
};

class Express : public Fare {
public:
    int fare(int stops) const override;
};

// 1. Implement the Local override. A nonempty ride costs 6 units plus 2 per stop. Zero
//    stops costs zero.
int Local::fare(int stops) const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Implement the Express override. Pay 5 units per stop, with a 12 unit minimum on a
//    nonempty ride.
int Express::fare(int stops) const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Use the abstract interface to quote a trip for a group of passengers. Fare is per
//    person. Use runtime polymorphism.
int quoteTrip(const Fare& ride, int stops, int passengers) {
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
        cout << "[1] localFare\n";
        cout << "Implement the Local override. A nonempty ride costs 6 units plus 2 per stop. "
                "Zero stops costs zero.\n";
        {
            Local ride;
            int observed = ride.fare(4);
            lab::check("local 4", observed, 14);
        }
        {
            Local ride;
            int observed = ride.fare(0);
            lab::check("local 0", observed, 0);
        }
        break;
    }
    case 2: {
        cout << "[2] expressFare\n";
        cout << "Implement the Express override. Pay 5 units per stop, with a 12 unit minimum on "
                "a nonempty ride.\n";
        {
            Express ride;
            int observed = ride.fare(2);
            lab::check("express 2", observed, 12);
        }
        {
            Express ride;
            int observed = ride.fare(0);
            lab::check("express 0", observed, 0);
        }
        {
            Express ride;
            int observed = ride.fare(3);
            lab::check("express 3", observed, 15);
        }
        break;
    }
    case 3: {
        cout << "[3] quoteTrip\n";
        cout << "Use the abstract interface to quote a trip for a group of passengers. Fare is "
                "per person. Use runtime polymorphism.\n";
        {
            Local ride;
            int observed = quoteTrip(ride, 3, 2);
            lab::check("local 3 stops, 2 people", observed, 24);
        }
        {
            Express ride;
            int observed = quoteTrip(ride, 3, 2);
            lab::check("express 3 stops, 2 people", observed, 30);
        }
        {
            Express ride;
            int observed = quoteTrip(ride, 2, 0);
            lab::check("no passengers", observed, 0);
        }
        break;
    }
    }
}

void menu() {
    cout << "\nAbstraction, inheritance and virtual dispatch\n"
         << "  1. localFare\n"
         << "  2. expressFare\n"
         << "  3. quoteTrip\n"
         << "  0. Exit\n";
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
        examples(choice);
    }
}
