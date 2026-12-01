typedef struct {
    char **words;
    long count;
} WordList;

WordList FUN_001011b9(char *input_str, long target_consonants)
{
    WordList result;
    char *temp_copy;
    char *token;
    char *word_copy;
    void *realloc_ptr;
    int i;
    long consonant_count;
    char current_char;

    result.words = NULL;
    result.count = 0;

    if (input_str == NULL || *input_str == '\0') {
        return result;
    }

    temp_copy = malloc(strlen(input_str) + 1);
    if (temp_copy == NULL) {
        return result;
    }

    strcpy(temp_copy, input_str);
    token = strtok(temp_copy, " ");

    while (token != NULL) {
        consonant_count = 0;
        for (i = 0; token[i] != '\0'; i++) {
            current_char = token[i];
            if (current_char > '@' && current_char < '[') {
                current_char = current_char + ' '; // Convert uppercase to lowercase
            }
            if (current_char != 'a' && current_char != 'e' && current_char != 'i' && 
                current_char != 'o' && current_char != 'u') {
                consonant_count++;
            }
        }

        if (consonant_count == target_consonants) {
            word_copy = malloc(strlen(token) + 1);
            if (word_copy != NULL) {
                strcpy(word_copy, token);
                realloc_ptr = realloc(result.words, (result.count + 1) * sizeof(char *));
                if (realloc_ptr == NULL) {
                    free(word_copy);
                } else {
                    result.words[result.count] = word_copy; //fixed
                    result.count++;
                    result.words = (char **)realloc_ptr;
                }
            }
        }
        token = strtok(NULL, " ");
    }

    free(temp_copy);
    return result; //fixed
}
