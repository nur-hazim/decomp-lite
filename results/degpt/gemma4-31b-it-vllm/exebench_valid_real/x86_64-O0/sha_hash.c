undefined8 sha1_transform(long data_block, uint *state)
{
  uint h0, h1, h2, h3, h4;
  uint message_schedule[80];
  int index;

  // Initialize working variables with current state (SHA-1 state)
  h0 = state[0];
  h1 = state[1];
  h2 = state[2];
  h3 = state[3];
  h4 = state[4];

  // Pre-processing: Convert input block to big-endian words
  for (index = 0; index < 16; index++) {
    uint word_val = *(uint *)(data_block + index * 4);
    message_schedule[index] = (word_val >> 24) | (word_val << 24) | ((word_val & 0xff00) << 8) | ((word_val >> 8) & 0xff00);
  }

  // Message schedule expansion: Extend 16 words into 80 words
  for (index = 16; index < 80; index++) {
    uint temp_sum = message_schedule[index - 16] ^ message_schedule[index - 3] ^ message_schedule[index - 8] ^ message_schedule[index - 14];
    message_schedule[index] = (temp_sum << 1) | (temp_sum >> 31); // Left rotate 1
  }

  // Main Loop - Round 1: 0-19
  for (index = 0; index < 20; index++) {
    uint temp_sum = (h0 << 5 | h0 >> 27) + (~h1 & h3 | h1 & h2) + h4;
    h4 = h3;
    h3 = h2;
    h2 = (h1 >> 2 | h1 << 30); // Right rotate 2
    h1 = h0;
    h0 = message_schedule[index] + temp_sum + 0x5a827999; // K1 constant
  }

  // Main Loop - Round 2: 20-39
  for (; index < 40; index++) {
    uint temp_sum = (h0 << 5 | h0 >> 27) + (h1 ^ h2 ^ h3) + h4;
    h4 = h3;
    h3 = h2;
    h2 = (h1 >> 2 | h1 << 30);
    h1 = h0;
    h0 = message_schedule[index] + temp_sum + 0x6ed9eba1; // K2 constant
  }

  // Main Loop - Round 3: 40-59
  for (; index < 60; index++) {
    uint temp_sum = (h0 << 5 | h0 >> 27) + (h2 & h3 | (h2 | h3) & h1) + h4;
    h4 = h3;
    h3 = h2;
    h2 = (h1 >> 2 | h1 << 30);
    h1 = h0;
    h0 = message_schedule[index] + temp_sum + 0x8f1bbcdc; // K3 constant
  }

  // Main Loop - Round 4: 60-79
  for (; index < 80; index++) {
    uint temp_sum = (h0 << 5 | h0 >> 27) + (h1 ^ h2 ^ h3) + h4;
    h4 = h3;
    h3 = h2;
    h2 = (h1 >> 2 | h1 << 30);
    h1 = h0;
    h0 = message_schedule[index] + temp_sum + 0xca62c1d6; // K4 constant
  }

  // Update the state with the computed hash values
  state[0] += h0;
  state[1] += h1;
  state[2] += h2;
  state[3] += h3;
  state[4] += h4;

  return 0;
}
