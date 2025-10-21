/**
 * @file main.c
 * @brief Encrypts and decrypts messages using either Caesar or Vigenere.
 *
 *
 * Created for DTU course: 62712 - Basic C Programming (Week 05)
 * Author: Mikkel Olsen
 * Date: October 2025
 */

#include "caesar_crypto.h"
#include "vigenere_crypto.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// Converting the to upper case
// Used for the message and the KEY in Vigenere
void to_upper_case(char txt[]) {
  for (size_t i = 0; txt[i] != '\0'; ++i) {
    unsigned char letter = (unsigned char)txt[i];
    txt[i] = (char)toupper(letter);
  }
}

int main(int argc, char *argv[]) {
  // If there aren't enough  arguments, the usage will be prompted.
  if (argc < 4) {
    puts("Usage:");
    puts("  .\\main MODE ALGORITHM TEXT [KEY]");
    puts("");
    puts("Modes:");
    puts("  e, encrypt    Encrypt the input text");
    puts("  d, decrypt    Decrypt the input text");
    puts("");
    puts("Algorithms:");
    puts("  c, caesar     Caesar cipher");
    puts("  v, vigenere   Vigenere cipher");
    puts("");
    puts("Examples:");
    puts("  .\\ main e c HELLO");
    puts("  .\\main decrypt v LQVRRB0FTQJ UGLE");
    return 1;
  }

  char txt[1024];
  // Extracing the message
  snprintf(txt, sizeof txt, "%s", argv[3]);
  to_upper_case(txt);

  // Checkin if it's the caesar algo
  // Else: Assuming Vigenere with a Key
  if (argv[2][0] == 'c' || strcmp(argv[2], "caesar") == 0) {
    // Checkin if the message should be enctryped (caesar)
    // Else: Assuming the message should be decrypted (caesar)
    if (argv[1][0] == 'e' || strcmp(argv[1], "encrypt") == 0) {
      // Caesar ENCRYPT
      caesar_encrypt(txt);
      printf("Encrypted: %s\n", txt);
    } else
      // Caesar DECRYPT
      (caesar_decrypt(txt), printf("Decrypted: %s\n", txt));
  } else {
    // Vigenere part: Extracting the Key
    char v_key[64];
    snprintf(v_key, sizeof v_key, "%s", argv[4]);
    to_upper_case(v_key);
    // Checkin if the message should be enctryped (vigenere)
    // Else: Assuming the message should be decrypted with (vigenere)
    if (argv[1][0] == 'e' || strcmp(argv[1], "encrypt") == 0) {
      // Vigenere ENCRYPT
      vigenere_encrypt(txt, v_key);
      printf("Encrypted: %s\n", txt);
    } else {
      // Vigenere DECRYPT
      vigenere_decrypt(txt, v_key);
      printf("Decrypted: %s\n", txt);
    }
  }

  return 0;
}
