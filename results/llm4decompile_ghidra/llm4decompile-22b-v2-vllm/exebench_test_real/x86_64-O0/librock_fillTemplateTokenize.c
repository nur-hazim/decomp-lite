char *
parse_mailbox_specials(char *mbox_specials, int offset, int *length)
{
    char *mbox = mbox_specials + offset;
    char *next = memchr(mbox, '@', *length);
    char *end;


    if (next == NULL)
 return "0-body";


    if (next > mbox) {
 *length = next - mbox;
 return "0-body";
    }


    if (*length > 1 && mbox[1] == '/' && mbox[2] == '/') {
 end = memchr(mbox, '\n', *length);
 if (end != NULL) {
     if (mbox == mbox_specials || *(mbox - 1) == '\n')
  *length = end - mbox + 1;
     else
  *length = end - mbox;
 }
 return "1-comment";
    }


    next = memchr(mbox + 1, '@', *length - 1);
    if (next == NULL)
 return "2-Error-non-closing";


    *length = next - mbox + 1;
    return "3-parameter";
}
