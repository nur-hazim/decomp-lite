 void
Assistant_set_human(Assistant* assistant, Human* human)
{
  human->id = assistant->human.id;
  human->name = assistant->human.name;
}
