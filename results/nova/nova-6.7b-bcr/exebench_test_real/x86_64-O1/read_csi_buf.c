static void func0(struct kvm_vcpu *vcpu, u32 msr, u64 data)
{
	kvm_x86_ops->set_msr(msr, vcpu, data);
}
