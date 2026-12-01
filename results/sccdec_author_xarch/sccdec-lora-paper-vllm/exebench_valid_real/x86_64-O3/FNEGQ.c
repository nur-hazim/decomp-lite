 int
set_cpu_features(struct cpu_features *cpu_features,
               const struct cpu_features *features)
{
    cpu_features->features = features->features ^ (1ULL << 63);
    cpu_features->arch = features->arch;
    return 1;
}
