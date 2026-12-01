 void
Assistant_ClearHuman(Assistant* assistant, Assistant_Human human)
{
  assistant->humans &= ~(1 << human);
}
