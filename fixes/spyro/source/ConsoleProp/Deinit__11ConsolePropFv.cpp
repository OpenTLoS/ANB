void ConsoleProp::Deinit() {
    s32 off;
    void *mem;
    s32 i;

    if (this->unk4C != NULL) {
        for (i = 0, off = 0; i < this->unk50; i++, off += 0x24) {
            Console_RemoveMacro((const char *) ((u8 *) this->unk4C + off));
        }
        mem = this->unk4C;
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(mem, NULL, 0);
        } else {
            free(mem);
        }
    }
    this->unk4C = NULL;
    this->unk50 = 0;
    MKProp::Deinit();
}
