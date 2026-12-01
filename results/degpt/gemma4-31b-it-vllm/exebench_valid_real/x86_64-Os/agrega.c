void append_to_list(int *head, int *tail, int new_element, long list_array)
{
  // If the head of the list is empty, set it to the new element
  if (*head == -1) {
    *head = new_element;
  } else {
    // Otherwise, link the current tail to the new element in the array
    *(int *)(list_array + (long)*tail * 4) = new_element;
  }
  
  // Update the tail pointer to the new element
  *tail = new_element;
  
  // Mark the new tail as the end of the list
  *(int *)(list_array + (long)new_element * 4) = -1;
}
