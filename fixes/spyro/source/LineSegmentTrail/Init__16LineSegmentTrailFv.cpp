void LineSegmentTrail::Init() {
    s32 off;
    s32 i;

    MKProp::Init();
    this->unk4C = NULL;
    this->unk50 = -1;
    this->unk54 = -1;
    this->unk70 = NULL;
    this->unk74.Init(0x14, 0U);
    this->unk88.Init(0x14, 0U);
    i = 0;
    off = 0;
    for (; i < 6; i++) {
        *(LSTrail **) ((s8 *) this + off + 0x58) = NULL;
        off += 4;
    }
    LineSegmentTrailPool::Init();
}
