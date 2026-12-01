void
set_char(char *c, char ch)
{
    *c = ch;
    *(c + 1) = ch;
    *(c + 2) = ch;
    *(c + 3) = ch;
}
