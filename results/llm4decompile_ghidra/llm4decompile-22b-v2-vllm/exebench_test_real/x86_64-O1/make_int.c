int
set_block_size(struct block_size *bs, uint32_t size)
{
  bs->size = size;
  return size != size;
}
