void shift(int k) {
	node *cur = mHeader->next;
	node *first = mHeader->next;
	node *last = mHeader->prev;
	last->next = first;
	first->prev = last;

	if (k > 0) {
	    k %= mSize;
	    for (int i = 0; i < k; ++i) {
	        cur = cur->next;
		}
	} else if (k < 0) {
	    k = -k;
		k %= mSize;
		for (int i = 0; i < k; ++i) {
		    cur = cur->prev;
		}
	}

	mHeader->prev = cur->prev;
	cur->prev->next = mHeader;

	mHeader->next = cur;
	cur->prev = mHeader;

}
