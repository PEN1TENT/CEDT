void splitList(list<T>& list1, list<T>& list2) {
    if (mSize == 0) return;

    size_t first_len  = (mSize + 1) / 2;
    size_t second_len = mSize - first_len;

    auto* first_head  = begin().ptr;
    auto* last        = end().ptr->prev;

    auto* first_tail = first_head;
    for (size_t i = 1; i < first_len; ++i) first_tail = first_tail->next;

    auto* second_head = (second_len > 0) ? first_tail->next : mHeader;

    {
        auto* l1_head = list1.mHeader;
        auto* l1_tail = l1_head->prev;

        l1_tail->next     = first_head;
        first_head->prev  = l1_tail;

        first_tail->next  = l1_head;
        l1_head->prev     = first_tail;

        list1.mSize += first_len;
    }

    if (second_len > 0) {
        auto* l2_head = list2.mHeader;
        auto* l2_tail = l2_head->prev;

        l2_tail->next     = second_head;
        second_head->prev = l2_tail;

        last->next        = l2_head;
        l2_head->prev     = last;

        list2.mSize += second_len;
    }

    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
}
