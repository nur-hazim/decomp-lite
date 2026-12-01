unsigned char
is_string_in_file(const char *file_name, const char *string)
{
    size_t string_length = 0;
    size_t i = 0;
    char *search_string = NULL;





    if (NULL == string) {
        return 0;
    }

    if (NULL == file_name) {
        return 0;
    }

    string_length = strlen(string);





    if (0 == string_length) {
        return 1;
    }





    if (string_length > strlen(file_name)) {
        return 0;
    }





    search_string = malloc(string_length + 1);





    if (NULL == search_string) {
        return 0;
    }





    for (i = 0; i < string_length; i++) {
        size_t j = 0;





        for (j = 0; j < string_length; j++) {
            search_string[j] = string[(i + j) % string_length];
        }





        search_string[string_length] = '\0';





        if (NULL != strstr(file_name, search_string)) {
            free(search_string);

            return 1;
        }
    }





    free(search_string);

    return 0;
}
