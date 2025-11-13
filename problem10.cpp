#include <iostream>
#include <string>
using namespace std;

void countChar(const char *str, int &vowelCount, int &consonantCount){
    vowelCount = 0;
    consonantCount = 0;
    for (int i = 0; str[i] != '\0'; ++i) {
        char ch = tolower(str[i]);
        if ((ch >= 'a' && ch <= 'z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            } else {
                consonantCount++;
            }
        }
    }
}


int main(){
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    int vowels = 0, consonants = 0;
    countChar(input.c_str(), vowels, consonants);
    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    return 0;
}