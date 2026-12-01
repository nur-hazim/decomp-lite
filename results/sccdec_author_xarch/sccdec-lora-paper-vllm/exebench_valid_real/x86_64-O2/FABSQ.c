
int
set_human(struct stat *st, struct stat *st2)
{
 st->st_uid = st2->st_uid & 07777777777777LL;
 st->st_gid = st2->st_gid;
 return (1);
}
