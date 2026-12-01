static struct cpuidle_device *func0(unsigned long cpu)
{
	unsigned long i;
	struct cpuidle_device *devices = per_cpu_ptr(cpuidle_devices, cpu);

	if (!devices) {
		cpu = 0;
		devices = per_cpu_ptr(cpuidle_devices, cpu);
	}

	for (i = 0; i < cpu; i++)
		devices[i].cpu = i;

	return devices;
}
