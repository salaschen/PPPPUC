#include "std_lib_facilities.h"
#include <set>

/********************
 * English Grammar:
 *
 *  Statement:
 *      Sentence.
 *      Sentence Conjunction Sentence.
 *
 *  Sentence:
 *      Noun Verb
 *
 *  Conjunction:
 *      "and"
 *      "or"
 *      "but"
 *
 *  Noun:
 *      "birds"
 *      "fish"
 *      "C++"
 *      "the" Noun
 *
 *  Verb:
 *      "rules"
 *      "fly"
 *      "swim"
 *
 */
bool get_noun(vector<string>& list);
bool get_sentence(vector<string>& list);
bool get_conjunction(vector<string>& list);
bool get_verb(vector<string>& list);


bool get_statement(vector<string>& list) {
    bool result = get_sentence(list);
    while (list.size() > 0) {
        result = result & get_conjunction(list);
        result = result & get_sentence(list);
        if (!result) { return false; }
    }
    return result;
}

void test_get_statement() {
    cout << "Testing get statement \n";
    // good examples
    vector<vector<string>> good {
        {"fly", "birds"}, {"rules", "C++"}, {"swim", "fish"},
        {"swim", "birds", "and", "rules", "C++"},
        {"swim", "fish", "but", "rules", "C++", "and", "fly", "fish"},
        {"swim", "birds", "or", "rules", "C++"}
    };
    for (auto list: good) {
        cout << "good: " << get_statement(list) << "\n";
    }
    // bad examples
    vector<vector<string>> bad {
        {"fly", "and", "birds"}, {"C++"}, {"swim", "or",  "fish"},
        {"swim", "birds", "rules", "C++"},
        {"bird", "fish", "but", "rules", "C++", "and", "fly", "fish"},
        {"swim", "birds", "or", "rules", "C++", "or"},
        {},
        {"bird"}, {"and"}, {"fly"}
    };
    for (auto list: bad) {
        cout << "bad: " << get_statement(list) << "\n";
    }   
}

bool get_sentence(vector<string>& list) {
    return get_noun(list) && get_verb(list);
}

void test_get_sentence() {
    cout << "testing get sentence \n";
    vector<string> good { "fly", "birds" };
    cout << "good: " << get_sentence(good) << "\n";

    vector<vector<string>> lists { { "fly" }, { "birds" }, {"birds", "the"}, {} };
    for (vector<string> list: lists) {
        cout << "bad: " << get_sentence(list) << "\n";
    }
}

bool get_conjunction(vector<string>& list) {
    if (list.size() == 0) { return false; }

    set<string> conjunctions { "and", "or", "but" };

    string word = list.back();
    list.pop_back();

    return conjunctions.contains(word);
}

// tested
bool get_noun(vector<string>& list) {
    if (list.size() == 0) { return false; }

    string word = list.back();
    list.pop_back();

    const set<string> nouns { "birds", "fish", "C++" };
    if ((word == "the" || word == "The")) {
        if (list.size() == 0) { return false; }
        word = list.back();
        list.pop_back();
    }
    return nouns.contains(word);
}


// list is int the reverse order of the original sentence.
bool get_verb(vector<string>& list) {
    // list is empty, return false
    if (list.size() == 0) { return false; }

    // take the first word in the sentence. 
    string word = list.back();
    list.pop_back();

    const set<string> verbs {"rules", "fly", "swim"};
    return verbs.contains(word);
}

void ex19() {
}


void test() {
    // test_get_sentence();
    test_get_statement();
}

void stringSplit(string word, char delim, vector<string>& list) {
    string cur ;
    // cout << "spliting \"" << word << "\"\n"; // debug
    for (char c: word) {
        if (c == '.') continue;
        if (c == delim && cur.size() > 0) {
            // cout << "word is captured: \"" << cur << "\"\n"; // debug
            // list.push_back(cur);
            list.insert(list.begin(), cur);
            cur = "";
        } else {
            cur += c;
        }
        // cout << "test: cur = " << cur << "\n"; // debug
    }
    if (cur.size() > 0) {
        // list.push_back(cur);
        list.insert(list.begin(), cur);
    }
}

// TODO: fix bug
int ex1() {
    // test();
    vector<string> list;
    string cur;
    while (std::getline(cin, cur)) {
        if (cur[cur.length()-1] != '.') {
            cout << "Not ok\n";
            continue;
        }
        
        // handle line
        stringSplit(cur, ' ', list);

        // test
        cout << "\n";
        for (auto s: list) { cout << s << "\n"; }
        cout << "\n";

        if (get_statement(list)) {
            cout << "OK\n";
        } else {
            cout << "Not ok\n";
        }

        list.clear();
    }

    return 0;
}

void ex9() {
    string text;
    vector<string> digits { "one", "ten", "hundred", "thousand" };
    while (true) {
        string output { "" };
        cout << "Input a number (0 to quit): "; 
        cin >> text;
        if (text == "0") { break; }
        int cur = 0;
        for (int i = text.size()-1; i >= 0 ; i--, cur++) {
            int d = text[i]-'0';
            string word = digits[cur];
            if (d > 1) { word = word + "s"; }
            word = " " + word;
            word = text[i] + word;
            if (cur > 0) {
                output = word + " and " + output;
            } else {
                output = word;
            }
        }
        cout << text << " is " << output << ".\n";
    }
    cout << "Thank you for playing.\n";
}

double factorial(int a) {
    if (a < 0) { error("factorial: less than zero"); }
    if (a == 0) return 1;
    double result = 1;
    int num = a;
    while (num > 1) {
        result *= num;
        num --;
    }
    return result;
}

// calculate P(a,b)
double permutations(int a, int b) {
    return factorial(a) / factorial(a-b);
}

// calculate C(a,b);
double combination(int a, int b) {
    return permutations(a,b)/factorial(b);
}

void ex10() {
    int a,b;
    char mode;
    bool play = true;
    while (play) {
        cout << "input two number and the mode (c/p). Enther \"0 0 q\" to quit: ";
        cin >> a >> b >> mode;
        switch(mode) {
            case 'q':
                play = false;
                break;
            case 'p':
                cout << "Permutations of (" << a << ", " << b << ") is " << permutations(a,b) << "\n";
                break;
            case 'c':
                cout << "Combinations of (" << a << ", " << b << ") is " << combination(a,b) << "\n";
                break;
            default:
                cout << "unknown mode detected, please try again.\n";
                break;
        }
    }
    cout << "Thank you for playing.\n";
}

int main() {
    ex10();
    return 0;
}
