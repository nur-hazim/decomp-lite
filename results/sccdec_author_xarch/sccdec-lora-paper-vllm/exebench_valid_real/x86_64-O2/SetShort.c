 void
set_assistant_name(struct assistant *assistant)
{
    assistant->name = (char) (rand() % 256);
}
