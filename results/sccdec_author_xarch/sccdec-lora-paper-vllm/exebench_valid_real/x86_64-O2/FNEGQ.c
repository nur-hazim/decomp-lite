 int
set_cpu_features(struct cpu_features *cpu, struct cpu_features *features)
{
 cpu->features = features->features ^ (1UL << 63);
 cpu->arch = features->arch;
 return 1;
}
