void check_input(UserInput *input, char *password) {
    int i = 0;
    while (password[i] != '\0') {
        input->last_char = getchar();
        input->length++;
        if (input->last_char != password[i]) break;
        i++;
    }
    if (password[i] == '\0') input->score = input->length - i;
}
