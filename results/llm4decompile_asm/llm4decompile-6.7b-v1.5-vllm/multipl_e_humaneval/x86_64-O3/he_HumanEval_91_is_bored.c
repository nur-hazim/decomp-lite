size_t
count_sentences(const char *text)
{
    size_t count = 0;
    size_t i = 0;

    if (text == NULL) {
        return 0;
    }

    while (text[i] != '\0') {
        if (text[i] == '.' || text[i] == '?' || text[i] == '!' || text[i] == ' ') {
            if (text[i + 1] != '\0' && (text[i + 1] >= 'a' && text[i + 1] <= 'z') || (text[i + 1] >= 'A' && text[i + 1] <= 'Z')) {
                count++;
            }
        }
        i++;
    }

    return count;
}
