void decrypt(char *message) {
    char *numbers = "01234567890123456789";
    char *letters = "MURCIELAGOmurcielago";
    int i, j;

    for (i = 0; message[i] != '\0'; i++) {
        for (j = 0; letters[j] != '\0'; j++) {
            if (message[i] == letters[j]) {
                message[i] = numbers[j];
                break;
            }
        }
    }
}
