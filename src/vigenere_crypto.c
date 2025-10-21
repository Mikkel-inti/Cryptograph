/**
 * @file vigenere_crypto.c
 * @brief Implementation of Vigenere cipher (encryption and decryption).
 *
 * Course: 62712 - Basic C Programming (DTU)
 * Author: Mikkel Olsen
 * Date: October 2025
 */

#include "vigenere_crypto.h"
#include <string.h>

// Vigenere  ENCRYPT
void vigenere_encrypt(char msg[], const char key[]) {
  // if statement- Ensuring that there IS a message
  if (!msg || !key || key[0] == '\0')
    return;

  int key_len = strlen(key); // Determining length of key

  int j = 0; // used to iterating over the letters in the key
  // For loop- iterating over each letter in the message
  for (int i = 0; msg[i] != '\0'; ++i) {
    char letter = msg[i];
    if (letter <= 'Z' && letter >= 'A') {
      int offset = letter - 'A';               // Regular Letter offset
      int key_offset = key[j % key_len] - 'A'; // Ensuring the key is used again
      int total_offset =
          (offset + key_offset) % 26; // The total shift for the offset
      // Shifting the letter in the message with the total offset
      msg[i] = (char)('A' + total_offset);
      j++; // Increment to the "next letter" in the key
    }
  }
}

// Vigenere DECRYPT
void vigenere_decrypt(char msg[], const char key[]) {
  // if statement- Ensuring that there IS a message
  if (!msg || !key || key[0] == '\0')
    return;

  int key_len = strlen(key); // Determining length of key

  int j = 0; // used to iterating over the letters in the key
  for (int i = 0; msg[i] != '\0'; ++i) {
    char letter = msg[i];
    if (letter >= 'A' && letter <= 'Z') {
      int offset = letter - 'A';               // Regular Letter offset
      int key_offset = key[j % key_len] - 'A'; // Ensuring the key is used again
      // The reverse the shift for to get the total offset
      int total_offset = (26 + (offset - key_offset)) % 26;
      // Shifting the letter in the message to get decrypted letter.
      msg[i] = (char)('A' + total_offset);
      j++; // Increment to the "next letter" in the key
    }
  }
}
