/**
 *  @file caesar_crypto.c
 * @brief Implementation of Caesar cipher (encryption and decryption).
 *
 * Course: 62712 - Basic C Programming (DTU)
 * Author: Mikkel Olsen
 * Date: October 2025
 */

#include "caesar_crypto.h"

// Caesar ENCRYPT
void caesar_encrypt(char msg[]) {
  // if statement- Ensuring that there IS a message
  if (!msg)
    return;
  // For loop- iterating over each letter in the message
  for (int i = 0; msg[i] != '\0'; ++i) {
    char letter = msg[i];
    if (letter <= 'Z' && letter >= 'A') {
      int offset = letter - 'A';            // Offset the letter
      int total_offset = (offset + 3) % 26; // The total shift for the offset
      // Shifting the letter in the message with the total offset
      msg[i] = (char)('A' + total_offset);
    }
  }
}

// Caesar DECRYPT
void caesar_decrypt(char msg[]) {
  // if statement- Ensuring that there IS a message
  if (!msg)
    return;
  // For loop- iterating over each letter in the message
  for (int i = 0; msg[i] != '\0'; ++i) {
    char letter = msg[i];
    if (letter <= 'Z' && letter >= 'A') {
      int offset = letter - 'A'; // Offset the letter
      // The reverse the shift for to get the total offset
      int shifted = (26 + (offset - 3)) % 26;
      // Shifting the letter in the message to get decrypted letter.
      msg[i] = (char)('A' + shifted);
    }
  }
}