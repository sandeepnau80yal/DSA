/*
================================================================
    STD::STRING
================================================================

Use zero-based positions and ASCII text.

1. Create count copies of a single character. Empty symbol or nonpositive count gives empty
   text.
2. Read a complete line, preserving spaces.
3. Traverse digits and report each as a number. Ignore other characters.
4. Use iterators to report characters from last to first.
5. Insert part before index, including the end position. Ignore invalid positions.
6. Erase up to length characters starting at index. Ignore invalid starts and nonpositive
   lengths.
7. Return the single character at index as a string, or empty for invalid positions.
8. Replace one character with the first replacement character. Ignore invalid index or empty
   replacement.
9. Report the first start of part or -1. An empty part starts at 0.
10. Count exact occurrences of a one-character letter.
11. For lowercase letters return the smallest followed by the largest, or empty if none.
12. Report length and an empty flag.
13. Clear the string and return its final value.
14. Resize to a nonnegative length using dots for padding.
15. Copy text and compare with other for exact equality.
16. Give tight time for n items, as an O term. Queries: index, worst-case equality. Assume
   fixed-size keys and values.
0. Exit.
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

namespace lab { void pending(); }

// 1. Create count copies of a single character. Empty symbol or nonpositive count gives
//    empty text.
string createText(int count, const string& symbol) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 2. Read a complete line, preserving spaces.
string readLine(istream& line) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 3. Traverse digits and report each as a number. Ignore other characters.
vector<int> visitText(const string& text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 4. Use iterators to report characters from last to first.
string reverseWalk(const string& text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 5. Insert part before index, including the end position. Ignore invalid positions.
string insertText(string text, int index, const string& part) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 6. Erase up to length characters starting at index. Ignore invalid starts and nonpositive
//    lengths.
string eraseText(string text, int index, int length) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 7. Return the single character at index as a string, or empty for invalid positions.
string atPosition(const string& text, int index) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 8. Replace one character with the first replacement character. Ignore invalid index or
//    empty replacement.
string overwrite(string text, int index, const string& replacement) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 9. Report the first start of part or -1. An empty part starts at 0.
int locate(const string& text, const string& part) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 10. Count exact occurrences of a one-character letter.
int countLetter(const string& text, const string& letter) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 11. For lowercase letters return the smallest followed by the largest, or empty if none.
string limits(const string& text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 12. Report length and an empty flag.
vector<int> inspect(const string& text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 13. Clear the string and return its final value.
string clearText(string text) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 14. Resize to a nonnegative length using dots for padding.
string resizeText(string text, int length) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 15. Copy text and compare with other for exact equality.
bool copyAndCompare(const string& text, const string& other) {
    // TODO: Implement this exercise.
    lab::pending();
    return {};
}

// 16. Give tight time for n items, as an O term. Queries: index, worst-case equality.
//    Assume fixed-size keys and values.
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
        cout << "[1] createText\n";
        cout << "Create count copies of a single character. Empty symbol or nonpositive count "
                "gives empty text.\n";
        lab::check("3, \"a\"", createText(3, "a"), string{"aaa"});
        lab::check("0, \"x\"", createText(0, "x"), string{""});
        lab::check("5, \"\"", createText(5, ""), string{""});
        break;
    }
    case 2: {
        cout << "[2] readLine\n";
        cout << "Read a complete line, preserving spaces.\n";
        {
            istringstream stream("New Delhi");
            lab::check("\"New Delhi\"", readLine(stream), string{"New Delhi"});
        }
        {
            istringstream stream("");
            lab::check("\"\"", readLine(stream), string{""});
        }
        {
            istringstream stream("  a");
            lab::check("\"  a\"", readLine(stream), string{"  a"});
        }
        break;
    }
    case 3: {
        cout << "[3] visitText\n";
        cout << "Traverse digits and report each as a number. Ignore other characters.\n";
        lab::check("\"a0b9\"", visitText("a0b9"), vector<int>{0, 9});
        lab::check("\"\"", visitText(""), vector<int>{});
        break;
    }
    case 4: {
        cout << "[4] reverseWalk\n";
        cout << "Use iterators to report characters from last to first.\n";
        lab::check("\"cat\"", reverseWalk("cat"), string{"tac"});
        lab::check("\"\"", reverseWalk(""), string{""});
        break;
    }
    case 5: {
        cout << "[5] insertText\n";
        cout << "Insert part before index, including the end position. Ignore invalid positions.\n";
        lab::check("\"code\", 2, \"-\"", insertText("code", 2, "-"), string{"co-de"});
        lab::check("\"\", 0, \"x\"", insertText("", 0, "x"), string{"x"});
        lab::check("\"a\", -1, \"b\"", insertText("a", -1, "b"), string{"a"});
        break;
    }
    case 6: {
        cout << "[6] eraseText\n";
        cout << "Erase up to length characters starting at index. Ignore invalid starts and "
                "nonpositive lengths.\n";
        lab::check("\"ticket\", 2, 2", eraseText("ticket", 2, 2), string{"tiet"});
        lab::check("\"\", 1, 2", eraseText("", 1, 2), string{""});
        lab::check("\"cat\", 1, 8", eraseText("cat", 1, 8), string{"c"});
        break;
    }
    case 7: {
        cout << "[7] atPosition\n";
        cout << "Return the single character at index as a string, or empty for invalid positions.\n";
        lab::check("\"abc\", 1", atPosition("abc", 1), string{"b"});
        lab::check("\"abc\", 3", atPosition("abc", 3), string{""});
        break;
    }
    case 8: {
        cout << "[8] overwrite\n";
        cout << "Replace one character with the first replacement character. Ignore invalid "
                "index or empty replacement.\n";
        lab::check("\"cat\", 0, \"b\"", overwrite("cat", 0, "b"), string{"bat"});
        lab::check("\"cat\", 3, \"!\"", overwrite("cat", 3, "!"), string{"cat"});
        break;
    }
    case 9: {
        cout << "[9] locate\n";
        cout << "Report the first start of part or -1. An empty part starts at 0.\n";
        lab::check("\"abcab\", \"ab\"", locate("abcab", "ab"), 0);
        lab::check("\"a\", \"b\"", locate("a", "b"), -1);
        lab::check("\"\", \"\"", locate("", ""), 0);
        break;
    }
    case 10: {
        cout << "[10] countLetter\n";
        cout << "Count exact occurrences of a one-character letter.\n";
        lab::check("\"apple\", \"p\"", countLetter("apple", "p"), 2);
        lab::check("\"\", \"a\"", countLetter("", "a"), 0);
        break;
    }
    case 11: {
        cout << "[11] limits\n";
        cout << "For lowercase letters return the smallest followed by the largest, or empty if "
                "none.\n";
        lab::check("\"tea\"", limits("tea"), string{"at"});
        lab::check("\"\"", limits(""), string{""});
        break;
    }
    case 12: {
        cout << "[12] inspect\n";
        cout << "Report length and an empty flag.\n";
        lab::check("\"hi\"", inspect("hi"), vector<int>{2, 0});
        lab::check("\"\"", inspect(""), vector<int>{0, 1});
        break;
    }
    case 13: {
        cout << "[13] clearText\n";
        cout << "Clear the string and return its final value.\n";
        lab::check("\"abc\"", clearText("abc"), string{""});
        lab::check("\"\"", clearText(""), string{""});
        break;
    }
    case 14: {
        cout << "[14] resizeText\n";
        cout << "Resize to a nonnegative length using dots for padding.\n";
        lab::check("\"ab\", 4", resizeText("ab", 4), string{"ab.."});
        lab::check("\"xyz\", 0", resizeText("xyz", 0), string{""});
        break;
    }
    case 15: {
        cout << "[15] copyAndCompare\n";
        cout << "Copy text and compare with other for exact equality.\n";
        lab::check("\"Cat\", \"Cat\"", copyAndCompare("Cat", "Cat"), true);
        lab::check("\"A\", \"a\"", copyAndCompare("A", "a"), false);
        break;
    }
    case 16: {
        cout << "[16] operationCost\n";
        cout << "Give tight time for n items, as an O term. Queries: index, worst-case equality. "
                "Assume fixed-size keys and values.\n";
        lab::check("\"index\"", operationCost("index"), string{"O(1)"});
        lab::check("\"worst-case equality\"", operationCost("worst-case equality"), string{"O(n)"});
        break;
    }
    }
}

void menu() {
    cout << "\nstd::string\n"
         << "  1. createText *\n"
         << "  2. readLine *\n"
         << "  3. visitText *\n"
         << "  4. reverseWalk *\n"
         << "  5. insertText *\n"
         << "  6. eraseText *\n"
         << "  7. atPosition *\n"
         << "  8. overwrite *\n"
         << "  9. locate *\n"
         << "  10. countLetter *\n"
         << "  11. limits *\n"
         << "  12. inspect *\n"
         << "  13. clearText *\n"
         << "  14. resizeText *\n"
         << "  15. copyAndCompare *\n"
         << "  16. operationCost *\n"
         << "  0. Exit\n";
    cout << "* Add --input at launch for custom data. Default: run examples.\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 16;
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
            cout << "Create count copies of a single character. Empty symbol or nonpositive "
                    "count gives empty text.\n";
            int count;
            if (!lab::read("count", count)) return 0;
            string symbol;
            if (!lab::read("symbol", symbol)) return 0;
            lab::result(createText(count, symbol));
            break;
        }
        case 2: {
            cout << "Read a complete line, preserving spaces.\n";
            string line;
            if (!lab::read("line", line)) return 0;
            istringstream stream(line);
            lab::result(readLine(stream));
            break;
        }
        case 3: {
            cout << "Traverse digits and report each as a number. Ignore other characters.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(visitText(text));
            break;
        }
        case 4: {
            cout << "Use iterators to report characters from last to first.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(reverseWalk(text));
            break;
        }
        case 5: {
            cout << "Insert part before index, including the end position. Ignore invalid positions.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            int index;
            if (!lab::read("index", index)) return 0;
            string part;
            if (!lab::read("part", part)) return 0;
            lab::result(insertText(text, index, part));
            break;
        }
        case 6: {
            cout << "Erase up to length characters starting at index. Ignore invalid starts and "
                    "nonpositive lengths.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            int index;
            if (!lab::read("index", index)) return 0;
            int length;
            if (!lab::read("length", length)) return 0;
            lab::result(eraseText(text, index, length));
            break;
        }
        case 7: {
            cout << "Return the single character at index as a string, or empty for invalid "
                    "positions.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            int index;
            if (!lab::read("index", index)) return 0;
            lab::result(atPosition(text, index));
            break;
        }
        case 8: {
            cout << "Replace one character with the first replacement character. Ignore invalid "
                    "index or empty replacement.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            int index;
            if (!lab::read("index", index)) return 0;
            string replacement;
            if (!lab::read("replacement", replacement)) return 0;
            lab::result(overwrite(text, index, replacement));
            break;
        }
        case 9: {
            cout << "Report the first start of part or -1. An empty part starts at 0.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            string part;
            if (!lab::read("part", part)) return 0;
            lab::result(locate(text, part));
            break;
        }
        case 10: {
            cout << "Count exact occurrences of a one-character letter.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            string letter;
            if (!lab::read("letter", letter)) return 0;
            lab::result(countLetter(text, letter));
            break;
        }
        case 11: {
            cout << "For lowercase letters return the smallest followed by the largest, or empty "
                    "if none.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(limits(text));
            break;
        }
        case 12: {
            cout << "Report length and an empty flag.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(inspect(text));
            break;
        }
        case 13: {
            cout << "Clear the string and return its final value.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            lab::result(clearText(text));
            break;
        }
        case 14: {
            cout << "Resize to a nonnegative length using dots for padding.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            int length;
            if (!lab::read("length", length)) return 0;
            lab::result(resizeText(text, length));
            break;
        }
        case 15: {
            cout << "Copy text and compare with other for exact equality.\n";
            string text;
            if (!lab::read("text", text)) return 0;
            string other;
            if (!lab::read("other", other)) return 0;
            lab::result(copyAndCompare(text, other));
            break;
        }
        case 16: {
            cout << "Give tight time for n items, as an O term. Queries: index, worst-case "
                    "equality. Assume fixed-size keys and values.\n";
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
