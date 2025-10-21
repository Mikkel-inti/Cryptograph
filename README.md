# Cryptography

Dette C-program er lavet i forbindelse med kursus: **62712- Basic C-programmeing**, 
der implementerer En- og dekryptering for algoritmerne *Caesar* og *Vigenere*. 
Programmet antager at brugerinputtet fra A-Z .

## Filer
- `vigenere.h` – **deklarering**  *vigenere_encrypt* og *vigenere_decrypt*.
- `vigenere.c` – **implementering** af funktionerne:  *vigenere_encrypt* og *vigenere_decrypt*
- `caesar.h` – **deklarering**  *caesar_encrypt* og *caesar_decrypt*.
- `caesar.c` – **implementering** af funktionerne:  *caesar_encrypt* og *caesar_decrypt*
- `main.c` – **Samlede kørsel**, her bestemmes om hvorvidt det er algoritmen caesar eller vigenere, samt om det skal krypteres eller dekrypteres. (For vigenere inklusiv KEY)

### Funktioner
#### Caesar
- `void caesar_encrypt(char msg[])`
- **Krypterer** beskeden *med et fast offset på **3***, som brugeren har indtastet.
- `void caesar_decrypt(char msg[])`
- **Dekrypterer** beskeden med et *fast offset* på **3**, som brugeren har indtastet.

#### Vigenere
- `void vigenere_encrypt(char msg[], const char key[])`
- **Krypterer** beskeden med et *variabelt offset* afhængig af **key**, som brugeren har indtastet.
- `void vigenere_encrypt(char msg[], const char key[])`
- **Dekrypterer** beskeden med et *variabelt offset* afhængig af **key**, som brugeren har indtastet. 
   
#### Uppercase
- `void to_upper_case(char txt[])`
- **Konverterer** tekst til uppercase. Anvendes til brugerens besked, samt KEY, hvis Vigenere anvendes

## How to use eksempel:

1. Byg programmet ( evt.: `Ctrl Shift B`)
2. Åben terminal og skriv først : .\main
4. Indtast din mode: **e / encrypt** eller **d / decrypt**
   - *Vi vælger: `decrypt`*
5. Indtast din algo: **c / caesar** eller **v / vigenere**
   - *Vi vælger: `vigenere`*
6. Indtast din besked
   - *Vores besked er: `LQVRRB0FTQJ`*
7. Indtast din key:
   -*Vores key er: `ULGE`*

Din fulde terminal skulle nu ligne dette (Tryk enter):
  - `.\main decrypt v LQVRRB0FTQJ  UGLE`

Hvis du valgte caesar behøver du ikke at skrive en key. 

 
