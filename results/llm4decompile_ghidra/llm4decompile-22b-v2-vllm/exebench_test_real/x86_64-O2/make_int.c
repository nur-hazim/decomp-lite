int
set_block_size(struct test_file *tf, size_t block_size)
{
 tf->block_size = block_size;







 return block_size != tf->block_size;

}
