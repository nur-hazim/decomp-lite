static bool func0(u32 *bitmap, u32 idx,
				     struct block_info *block)
{
	if (block->count > 19)
		return false;

	bitmap[block->index] = idx;

	return true;
}
