void copy_string_safe(char *dest, const char *source, unsigned int max_length)
{
    if(source && max_length)
    {
        while(*source && *source != '*' && *source != '/' && max_length--)
        {
            *dest++ = *source++;
        }
    }

    *dest = 0;
}
