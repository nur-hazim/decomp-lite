void func0(struct radeon_device *rdev,
				      u32 index)
{
	rdev->uvd.harvest_config &= ~(1 << index);
}
