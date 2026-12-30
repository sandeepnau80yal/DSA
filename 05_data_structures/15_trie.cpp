/*
================================================================
    TRIE
================================================================

Keys are nonempty lowercase English words. Start empty. Invalid operations leave state
unchanged. Add your own private state and lifetime management. Positions are zero-based.

1. Create an empty structure or reinitialise an existing one. Return true on success.
2. Insert a valid new word. Return false for duplicates and invalid words.
3. Report whether a complete word is present.
4. Count stored words with the given prefix. Empty prefix matches every word.
5. Remove only an exact word and report success. Preserve other words.
6. List all words in lexicographic order, separated by single spaces.
7. Count the current stored words.
8. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
9. Analyse tight worst-case time and auxiliary space for iterative lookup of n letters and
   check one terminal flag. Return two O terms separated by a space. Exclude returned data.
0. Exit.
*/

#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

namespace lab { void pending(); }

struct Node {
    Node* children[26]{};
    bool terminal = false;
};

class Trie {
public:
    Trie() = default;
    ~Trie() = default;
    Trie(const Trie&) = delete;
    Trie& operator=(const Trie&) = delete;

    // 1. Create an empty structure or reinitialise an existing one. Return true on success.
    bool initialize() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 2. Insert a valid new word. Return false for duplicates and invalid words.
    bool insert(const string& word) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 3. Report whether a complete word is present.
    bool contains(const string& word) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 4. Count stored words with the given prefix. Empty prefix matches every word.
    int prefixCount(const string& prefix) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 5. Remove only an exact word and report success. Preserve other words.
    bool erase(const string& word) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 6. List all words in lexicographic order, separated by single spaces.
    string words() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 7. Count the current stored words.
    int size() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 8. Release owned resources. Return the remaining count. Repeated cleanup must be safe.
    int clear() {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

    // 9. Analyse tight worst-case time and auxiliary space for iterative lookup of n letters
    //    and check one terminal flag. Return two O terms separated by a space. Exclude
    //    returned data.
    string cost(const string& operation) {
        // TODO: Implement this exercise.
        lab::pending();
        return {};
    }

private:
    // Choose your representation here.
};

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

// Each case starts fresh. Any pending prerequisite keeps the case pending.
void examples(int choice) {
    switch (choice) {
    case 1: {
        cout << "[1] initialize\n";
        cout << "Create an empty structure or reinitialise an existing one. Return true on success.\n";
        {
            Trie fixture;
            lab::check("initialize()",
                       fixture.initialize(), true);
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> initialize()",
                       fixture.initialize(), true);
        }
        break;
    }
    case 2: {
        cout << "[2] insert\n";
        cout << "Insert a valid new word. Return false for duplicates and invalid words.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\")",
                       fixture.insert("a"), true);
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> insert(\"art\")",
                       fixture.insert("art"), false);
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> insert(\"\")",
                       fixture.insert(""), false);
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> insert(\"A\")",
                       fixture.insert("A"), false);
        }
        break;
    }
    case 3: {
        cout << "[3] contains\n";
        cout << "Report whether a complete word is present.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> contains(\"art\")",
                       fixture.contains("art"), true);
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> contains(\"ar\")",
                       fixture.contains("ar"), false);
        }
        break;
    }
    case 4: {
        cout << "[4] prefixCount\n";
        cout << "Count stored words with the given prefix. Empty prefix matches every word.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> prefixCount(\"ar\")",
                       fixture.prefixCount("ar"), 2);
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> prefixCount(\"\")",
                       fixture.prefixCount(""), 3);
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> prefixCount(\"a\")",
                       fixture.prefixCount("a"), 0);
        }
        break;
    }
    case 5: {
        cout << "[5] erase\n";
        cout << "Remove only an exact word and report success. Preserve other words.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> erase(\"arc\")",
                       fixture.erase("arc"), true);
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> erase(\"ar\")",
                       fixture.erase("ar"), false);
        }
        break;
    }
    case 6: {
        cout << "[6] words\n";
        cout << "List all words in lexicographic order, separated by single spaces.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> words()",
                       fixture.words(), string{"a arc art"});
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            fixture.erase("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> erase(\"a\") -> words()",
                       fixture.words(), string{"arc art"});
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> words()",
                       fixture.words(), string{""});
        }
        break;
    }
    case 7: {
        cout << "[7] size\n";
        cout << "Count the current stored words.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> size()",
                       fixture.size(), 3);
        }
        {
            Trie fixture;
            fixture.initialize();
            lab::check("initialize() -> size()",
                       fixture.size(), 0);
        }
        break;
    }
    case 8: {
        cout << "[8] clear\n";
        cout << "Release owned resources. Return the remaining count. Repeated cleanup must be safe.\n";
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> clear()",
                       fixture.clear(), 0);
        }
        {
            Trie fixture;
            fixture.initialize();
            fixture.insert("art");
            fixture.insert("arc");
            fixture.insert("a");
            fixture.clear();
            lab::check("initialize() -> insert(\"art\") -> insert(\"arc\") -> insert(\"a\") -> clear() -> clear()",
                       fixture.clear(), 0);
        }
        break;
    }
    case 9: {
        cout << "[9] cost\n";
        cout << "Analyse tight worst-case time and auxiliary space for iterative lookup of n "
                "letters and check one terminal flag. Return two O terms separated by a space. "
                "Exclude returned data.\n";
        {
            Trie fixture;
            lab::check("cost(\"iterative lookup of n letters\")",
                       fixture.cost("iterative lookup of n letters"), string{"O(n) O(1)"});
        }
        {
            Trie fixture;
            lab::check("cost(\"check one terminal flag\")",
                       fixture.cost("check one terminal flag"), string{"O(1) O(1)"});
        }
        break;
    }
    }
}

void menu() {
    cout << "\nTrie\n"
         << "  1. initialize\n"
         << "  2. insert\n"
         << "  3. contains\n"
         << "  4. prefixCount\n"
         << "  5. erase\n"
         << "  6. words\n"
         << "  7. size\n"
         << "  8. clear\n"
         << "  9. cost\n"
         << "  0. Exit\n";
}

int main(int argc, char* argv[]) {
    cout << boolalpha;
    const int count = 9;
    if (argc == 2 && string(argv[1]) == "--test") {
        for (int i = 1; i <= count; ++i) examples(i);
        return lab::summary();
    }
    if (argc != 1) {
        cerr << "Usage: program [--test]\n";
        return 64;
    }
    Trie session;
    while (true) {
        menu();
        int choice;
        if (!lab::read("Choice", choice) || choice == 0) return 0;
        if (choice < 1 || choice > count) {
            cout << "Invalid choice.\n";
            continue;
        }
        switch (choice) {
        case 1: {
            cout << "Create an empty structure or reinitialise an existing one. Return true on "
                    "success.\n";
            lab::result(session.initialize());
            break;
        }
        case 2: {
            cout << "Insert a valid new word. Return false for duplicates and invalid words.\n";
            string word;
            if (!lab::read("word", word)) return 0;
            lab::result(session.insert(word));
            break;
        }
        case 3: {
            cout << "Report whether a complete word is present.\n";
            string word;
            if (!lab::read("word", word)) return 0;
            lab::result(session.contains(word));
            break;
        }
        case 4: {
            cout << "Count stored words with the given prefix. Empty prefix matches every word.\n";
            string prefix;
            if (!lab::read("prefix", prefix)) return 0;
            lab::result(session.prefixCount(prefix));
            break;
        }
        case 5: {
            cout << "Remove only an exact word and report success. Preserve other words.\n";
            string word;
            if (!lab::read("word", word)) return 0;
            lab::result(session.erase(word));
            break;
        }
        case 6: {
            cout << "List all words in lexicographic order, separated by single spaces.\n";
            lab::result(session.words());
            break;
        }
        case 7: {
            cout << "Count the current stored words.\n";
            lab::result(session.size());
            break;
        }
        case 8: {
            cout << "Release owned resources. Return the remaining count. Repeated cleanup must "
                    "be safe.\n";
            lab::result(session.clear());
            break;
        }
        case 9: {
            cout << "Analyse tight worst-case time and auxiliary space for iterative lookup of n "
                    "letters and check one terminal flag. Return two O terms separated by a "
                    "space. Exclude returned data.\n";
            string operation;
            if (!lab::read("operation", operation)) return 0;
            lab::result(session.cost(operation));
            break;
        }
        }
    }
}
