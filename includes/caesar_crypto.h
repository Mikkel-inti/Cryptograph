#ifndef CAESAR_CRYPTO_H
#define CAESAR_CRYPTO_H

/**
 * @brief Encrypts the message using Caesar.
 *
 * Each character in the message is shifted by 3.
 * Only uppercase letters A–Z for the message.
 *
 *
 * @param msg The message will directly be encrypted.
 */
void caesar_encrypt(char msg[]);

/**
 * @brief Decrypts the message using Caesar.
 *
 * This function reverses the encrypted message by shifting characters
 * back by the same number (3).
 *
 * @param msg The message will directly be decrypted.
 */
void caesar_decrypt(char msg[]);

#endif
