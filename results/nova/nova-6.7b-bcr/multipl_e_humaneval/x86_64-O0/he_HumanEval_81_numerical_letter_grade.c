static struct ref **func0(struct ref **head,
				     int (*match)(struct ref *, void *),
				     void *cb_data)
{
	struct ref **h = head, **t = h;
	while (h) {
		struct ref *ref = *h;
		if (match(ref, cb_data)) {
			*h = ref->next;
			ref->next = NULL;
			h = *h;
			continue;
		}
		h = h->next;
		while (h) {
			double score = ref_score(ref, h);
			if (score > -1) {
				*t = h;
				t = &h->next;
				h = h->next;
				continue;
			}
			*t = h->next;
			h = h->next;
		}
		t = &ref->next;
		h = ref->next;
	}
	return *head;
}
