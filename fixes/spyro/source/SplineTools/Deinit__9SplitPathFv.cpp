void SplitPath::Deinit() {
    void *buf;
    s32 off;
    s32 i;

    i = 0;
    off = 0;
    for (; i < this->unk4; i++, off += 0x14) {
        ((KDUniformSpline *) M2C_FIELD(this->unk0, void **, off))->Deinit();
        operator delete(M2C_FIELD(this->unk0, void **, off));
    }
    buf = this->unk0;
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Current()))->Free(buf, NULL, 0);
        return;
    }
    free(buf);
}
