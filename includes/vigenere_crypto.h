#ifndef VIGENERE_CRYPTO_H
#define VIGENERE_CRYPTO_H

/**
 * @brief Encrypts a message using Vigenere.
 *
 * The letters in the message is shifted according to the corresponding
 * letter in the key.
 *
 *
 * @param msg The message will directly be encrypted.
 * @param key The key that is used for the encryption is repeated as needed,
 * should the message be longer that the Key.
 */
void vigenere_encrypt(char msg[], const char key[]);

/**
 * @brief Decrypts a message using Vigenere .
 *
 * Reverses the encrypted message by shifting each letter
 * backwards according to the corresponding letter in the key.
 *
 * @param msg The message will directly be decrypted.
 * @param key The key used for decryption has be the same as for
 * the encrypted message. Otherwise it would not work.
 */
void vigenere_decrypt(char msg[], const char key[]);

#endif
