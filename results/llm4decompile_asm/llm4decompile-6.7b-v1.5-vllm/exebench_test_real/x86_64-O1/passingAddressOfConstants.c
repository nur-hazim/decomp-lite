void sub_10f9(struct _fat_dir_entry_t *entry, struct _fat_dir_entry_t *entry2)
{
    entry2->dir_struct.dir_size = entry->dir_struct.dir_size;
}
