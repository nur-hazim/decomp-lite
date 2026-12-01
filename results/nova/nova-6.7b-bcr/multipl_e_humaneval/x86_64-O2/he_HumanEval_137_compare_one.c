static struct config func0(struct config cfg) {
    struct config newcfg;
    newcfg = cfg;
    newcfg.name = (char *)malloc(strlen(cfg.name) + 1);
    if (newcfg.name)
        strcpy(newcfg.name, cfg.name);
    newcfg.value = (char *)malloc(strlen(cfg.value) + 1);
    if (newcfg.value)
        strcpy(newcfg.value, cfg.value);
    newcfg.defvalue = (char *)malloc(strlen(cfg.defvalue) + 1);
    if (newcfg.defvalue)
        strcpy(newcfg.defvalue, cfg.defvalue);
    newcfg.defsection = (char *)malloc(strlen(cfg.defsection) + 1);
    if (newcfg.defsection)
        strcpy(newcfg.defsection, cfg.defsection);
    return newcfg;
}
