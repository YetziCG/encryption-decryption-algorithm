
#include <iterator>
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
string transpose(string text) {
  for (int i = 0; i < text.length() - 1; i+=2) {
    char temp = text[i];
    text[i] = text[i + 1];
    text[i + 1] = temp;
  }
  return text;
}
//Same code is used for encrypting and decrypting

//Code to Encrypt the file using shifting and transposition
void encryptFile(string inputFile, string outputFile, int key) {
  ifstream inFile(inputFile);
  ofstream outFile(outputFile);
  string text((ifstreambuf_iterator<char>(inFile)), ifstreambuf_iterator<char>());
  
  text = shiftEncrypt(text, key); //The file being encrypted with shifting 
  text = transpose(text); // The file being encrypted using tranposition

  outFile << text;

  inFile.close();
  outFile.close();

}

//Code to Decrypting the encrypted file
void decryptFile(string inputFile, string outputFile, int key) {

  ifstream inFile(inputFile);
  ofstream outFile(outputFile);
  
  string text((ifstreambuf_iterator<char>(inFile)), ifstreambuf_iterator<char>());
  
  text = transpose(text); //revsering the transposition first
  text =  shiftDecrypt(text, key); //revversing the shift second to complete the full decrypted file

  outFile << text;

  inFile.close();
  outFile.close();

} 

int main () {
  int choice;
  string inputFile;
  string outputFile;
  int key;

  std::cout << "Type 1 to Encrypt a file\n";
  std::cout << "Type 2 to Decrypt the file \n";
  std::cout << "Choice: ";
  std::cin >> choice;

  std::cout << "Input file: ";
  std::cin >> inputFile;

  std::cout << "Output file: ";
  std::cin >> outputFile;

  std::cout << "Key (shift amount): ";
  std::cin >> key;

  if (choice == 1)
     encryptFile(inputFile, outputFile, key);
  else if (choice == 2)
      decryptFile(inputFile, outputFile, key);

  std::cout << "Process Complete.\n";

  return 0;
}