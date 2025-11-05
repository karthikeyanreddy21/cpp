#include <iostream>
#include <string>
using namespace std;
int main() {
 string word = "science"; // mystery word (max 20 characters)
 string guessed(word.length(), '*'); // initialize with '*'
 int chances = 3; // maximum mistakes allowed
 char ch;
 bool found;
 cout << "Welcome to the Word Guessing Game!" << endl;
 cout << "You have to guess the word. It has " << word.length() << " letters." << endl;
 cout << "You are allowed a maximum of " << chances << " mistakes." << endl << endl;
 // game loop
 while (guessed != word && chances > 0) {
 cout << "Word: " << guessed << endl;
 cout << "Enter a character: ";
 cin >> ch;
 found = false;
 // check if character is in the word
 for (size_t i = 0; i < word.length(); i++) {
 if (word[i] == ch && guessed[i] == '*') {
 guessed[i] = ch;
 found = true;
 }}
 if (!found) {
 chances--;
 cout << "Sorry! The character '" << ch
 << "' is not in the word. You still have "
 << chances << " chances." << endl;
 } else {
 cout << "Good! You found a letter." << endl;
 }
 }
 // game result
 if (guessed == word) {
 cout << "\nCongratulations! You guessed the word: " << word << endl;
 } else {
 cout << "\nOut of chances! The mystery word was: " << word << endl;
 }
 return 0;
}