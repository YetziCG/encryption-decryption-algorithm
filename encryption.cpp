#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//Encrypting the file using shifting
string shiftEncrypt(string text, int key) {
  for (int i = 0; i < text.length(); i++) {
      text[i] = text[i] + key;
  }
  return text;
}

// Decrypting the file encrypted with shifting
string shiftDecrypt(string text, int key) {
  for (int i = 0; i < text.length(); i++) {
      text[i] = text[i] - key;
  }
  return text;
}

//Code for encrypting and decrypting the file using transposition
string transposeEncrypt(string text) {
  for (int i = 0; i < text.length() - 1; i+=2) {
    char temp = text[i];
    text[i] = text[i + 1];
    text[i + 1] = temp
  }
}
//Same code is used for encrypting and decrypting
