#include "std_lib_facilities.h"

void exloop() {
    for (int i = 'a'; i <= 'z'; i++) { 
        cout << char(i) << "\t" << i << "\n";
    }
    for (int i = 'A'; i <= 'Z'; i++) { 
        cout << char(i) << "\t" << i << "\n";
    }
}

void text() {
    vector<string> words;
    for (string temp; cin >> temp; ) {
        words.push_back(temp);
    }
    cout << "Number of words: " << words.size() << "\n";
    sort(words);

    for (int i = 0; i < words.size() ; i++) {
        if (i == 0 || words[i-1]!=words[i]) {
            cout << words[i] << "\n";
        }
    }
}

int main() {
    text();
    return 0;
}
