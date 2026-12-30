/*
================================================================
    FUNCTION AND OPERATOR OVERLOADING
================================================================

1. Implement the one-argument price overload. A printed page costs 3 units. Nonpositive page
   counts cost zero.
2. Implement the price overload taking a cover flag. A cover adds 5 units to a nonempty
   order.
3. Overload + to return a new displacement with combined coordinates. Keep operands
   unchanged.
4. Overload == for coordinate equality.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

class PrintDesk {
public:
    int price(int pages) const;
    int price(int pages, bool cover) const;
};

struct Offset {
    int x = 0;
    int y = 0;
    Offset operator+(const Offset& rhs) const;
    bool operator==(const Offset& rhs) const;
};

// 1. Implement the one-argument price overload. A printed page costs 3 units. Nonpositive
//    page counts cost zero.
int PrintDesk::price(int pages) const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Implement the price overload taking a cover flag. A cover adds 5 units to a nonempty
//    order.
int PrintDesk::price(int pages, bool cover) const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Overload + to return a new displacement with combined coordinates. Keep operands
//    unchanged.
Offset Offset::operator+(const Offset& rhs) const {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Overload == for coordinate equality.
bool Offset::operator==(const Offset& rhs) const {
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
        cout << "[1] price\n";
        cout << "Implement the one-argument price overload. A printed page costs 3 units. "
                "Nonpositive page counts cost zero.\n";
        {
            PrintDesk desk;
            int observed = desk.price(4);
            lab::check("4 pages", observed, 12);
        }
        {
            PrintDesk desk;
            int observed = desk.price(0);
            lab::check("no pages", observed, 0);
        }
        break;
    }
    case 2: {
        cout << "[2] priceWithCover\n";
        cout << "Implement the price overload taking a cover flag. A cover adds 5 units to a "
                "nonempty order.\n";
        {
            PrintDesk desk;
            int observed = desk.price(2, true);
            lab::check("2 pages with cover", observed, 11);
        }
        {
            PrintDesk desk;
            int observed = desk.price(0, true);
            lab::check("empty with cover", observed, 0);
        }
        {
            PrintDesk desk;
            int observed = desk.price(2, false);
            lab::check("2 pages without cover", observed, 6);
        }
        break;
    }
    case 3: {
        cout << "[3] operator+\n";
        cout << "Overload + to return a new displacement with combined coordinates. Keep "
                "operands unchanged.\n";
        {
            Offset a{2, 3}, b{-1, 4};
            Offset c = a + b;
            vector<int> observed{c.x, c.y, a.x, a.y, b.x, b.y};
            lab::check("(2,3) and (-1,4)", observed, vector<int>{1, 7, 2, 3, -1, 4});
        }
        {
            Offset a{}, b{};
            Offset c = a + b;
            vector<int> observed{c.x, c.y};
            lab::check("two origins", observed, vector<int>{0, 0});
        }
        break;
    }
    case 4: {
        cout << "[4] operator==\n";
        cout << "Overload == for coordinate equality.\n";
        {
            Offset a{1, 2}, b{1, 2};
            bool observed = (a == b);
            lab::check("same coordinates", observed, true);
        }
        {
            Offset a{1, 2}, b{1, 3};
            bool observed = (a == b);
            lab::check("different y", observed, false);
        }
        break;
    }
    }
}

void menu() {
    cout << "\nFunction and operator overloading\n"
         << "  1. price\n"
         << "  2. priceWithCover\n"
         << "  3. operator+\n"
         << "  4. operator==\n"
         << "  0. Exit\n";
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
        examples(choice);
    }
}
