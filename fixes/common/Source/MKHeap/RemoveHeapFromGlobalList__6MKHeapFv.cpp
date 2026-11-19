void MKHeap::RemoveHeapFromGlobalList() {
    u32 i;

    for (i = 0; i < 0xA; i++) {
        if (((MKHeap **) MKHeap::heapList)[i] == this) {
            ((MKHeap **) MKHeap::heapList)[i] = NULL;
            return;
        }
    }
}
