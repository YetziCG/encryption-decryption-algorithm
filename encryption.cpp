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

//
