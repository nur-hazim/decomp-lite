void append_to_list(int *head, int *tail, int current_node, long node_array)
{
  // If the head of the list is empty, set it to the current element
  if (*head == -1) {
    *head = current_node;
  } else {
    // Otherwise, link the previous element to the current element in the array
    *(int *)(node_array + (long)*tail * 4) = current_node;
  }
  
  // Update the previous element tracker to the current element
  *tail = current_node;
  
  // Mark the current element as the new tail of the list
  *(int *)(node_array + (long)current_node * 4) = -1;
}
