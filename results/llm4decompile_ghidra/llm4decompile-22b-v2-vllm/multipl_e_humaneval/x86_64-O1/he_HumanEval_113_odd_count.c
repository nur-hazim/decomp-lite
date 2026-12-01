struct Array
odd_elements(struct Array input_array)
{
    struct Array output_array;
    output_array.size = input_array.size;
    output_array.strings = NULL;
    if (input_array.size == 0)
    {
        return output_array;
    }
    output_array.strings = malloc(input_array.size * sizeof(char *));
    if (output_array.strings == NULL)
    {
        return output_array;
    }
    for (size_t i = 0; i < input_array.size; i++)
    {
        char *string = input_array.strings[i];
        int odd_count = 0;
        if (string != NULL)
        {
            for (size_t j = 0; string[j] != '\0'; j++)
            {
                if (string[j] == 'a' || string[j] == 'e' || string[j] == 'i' || string[j] == 'o' || string[j] == 'u' || string[j] == 'y')
                {
                    odd_count++;
                }
            }
        }
        int length = __snprintf_chk(NULL, 0, 2, 24, "%d", odd_count);
        if (length < 0)
        {
            length = 0;
        }
        char *template = "the number of odd elements in the string i of the input.";
        size_t template_length = sizeof("the number of odd elements in the string i of the input.");
        size_t output_length = template_length;
        for (size_t j = 0; j < template_length; j++)
        {
            if (template[j] == 'i')
            {
                output_length += length - 1;
            }
        }
        char *output_string = malloc(output_length + 1);
        if (output_string != NULL)
        {
            size_t j = 0;
            size_t k = 0;
            while (template[j] != '\0')
            {
                if (template[j] == 'i')
                {
                    for (k = 0; k < length; k++)
                    {
                        output_string[j + k] = template[j];
                    }
                    j += length;
                }
                else
                {
                    output_string[j] = template[j];
                    j++;
                }
            }
            output_string[j] = '\0';
        }
        output_array.strings[i] = output_string;
    }
    return output_array;
}
