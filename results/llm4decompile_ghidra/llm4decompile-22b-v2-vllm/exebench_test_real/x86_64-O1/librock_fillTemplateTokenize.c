char *
parse_mailbox_spec(char *mbox_spec, int mbox_spec_len, int *mbox_len)
{
    char *mbox_end;
    int len;

    mbox_end = memchr(mbox_spec + mbox_spec_len, '@', *mbox_len);
    if (mbox_end == NULL)
 return "0-body";

    if (mbox_end > mbox_spec + mbox_spec_len) {
 *mbox_len = mbox_end - (mbox_spec + mbox_spec_len);
 return "0-body";
    }





    if (*mbox_len > 1 && mbox_spec[mbox_spec_len + 1] == '/' &&
 mbox_spec[mbox_spec_len + 2] == '/') {
 mbox_end = memchr(mbox_spec + mbox_spec_len, '\n', *mbox_len);
 if (mbox_end != NULL) {
     if (mbox_spec + mbox_spec_len == mbox_spec ||
  *(mbox_spec + mbox_spec_len - 1) == '\n')
  *mbox_len = mbox_end - (mbox_spec + mbox_spec_len) + 1;
     else
  *mbox_len = mbox_end - (mbox_spec + mbox_spec_len);
     return "1-comment";
 }
    }





    mbox_end = memchr(mbox_spec + mbox_spec_len + 1, '@', *mbox_len - 1);
    if (mbox_end == NULL)
 return "2-Error-non-closing";

    *mbox_len = mbox_end - (mbox_spec + mbox_spec_len) + 1;
    return "3-parameter";
}
