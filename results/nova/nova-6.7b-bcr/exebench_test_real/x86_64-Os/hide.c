void func0(char *message) {
    int jump = 0b111; 
    int jump_length = 3;
    int i = 0;
    while (message[i]!= '\0') {
        message[i] = message[i] + jump;
        i = i + jump_length;
    }
}
