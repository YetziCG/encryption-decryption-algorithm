## Encryption Decryption Algorithm 

 This program encrypts and decrypts messages using two cryptographic techniques, substitution and transposition. The first step of the algorithm is substitution, which each character shifts in plaintext to a different character using a numeric key. The numeric key adds to the character’s ASCII value to shift by the number we have chosen. This step changes the actual message and provides a basic level of substitution-based encryption. The second step for encrypting is transposition where the position of the characters is rearranged. The program saps adjacent characters in pairs throughout the text, providing another layer of security making it more difficult for others to decrypt.
 
 When encrypting the message, the program applies the shifting step and then the transposition follows. During decryption the process is reversed, the program performs the transposition first restoring the order of the characters. Then the shift is reversed by subtracting the numeric key to the ASCII value of each character, shifting the character to its original value. The program takes input from a text file and the encrypts or decrypts the text in the file based on the choice the user makes and writes an output encrypted or decrypted based on the user’s choice.

## Instructions 

For the program C++ and GitHub was used.


Step 1: In the terminal compile the code to create an executable file. For my program I called the file encrypt.

> g++ encryption.cpp -o encrypt

Step 2: Create a text file with the message inside you want to encrypt.

> touch message.txt

The message I used:

> Hello you are reading a message

Step 3: Run the program using:

> ./encrypt

Step 4: You will see:

> Type 1 to Encrypt a file

> Type 2 to Decrypt the file

Then type 1 or 2, to start we will type 1 to encrypt the text file we just created.

Step 5: Once you enter 1 you will see

> Input file: 

Here you will write the file you just created

> Input file: message.txt

Then you will see

> Output file:

Type the name you want to call the encrypted file

> Output file: encrypted.txt

Then type the key number you want to shift the characters as many times; we will use 3 for example.

> Key (shift amount): 3

Then the program will create encrypted.txt which you can see by typing ls in the terminal and then open the message with less encrypted.txt to view it and the message will be replaced with a random series of characters.

Step 6: We will run the program again with ./encrypt and we will be asked again to type 1 or 2, and we must enter 2 to start decrypting the file we just encrypted.

Then for Input file: we must type encrypted.txt

> Input file: encrypted.txt

For Output file: we must type name the text fille for the message that will be decrypted

> Output file: decrypted.txt

Next for the Key we must type the same key value we used to encrypted the original text file

> Key (shift amount): 3

Step 7: Open the new text file decrypted.txt and we should see the original message in message.txt

> Hello you are reading a message
