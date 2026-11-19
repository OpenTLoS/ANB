void LineSegmentTrail::Update() {
    s32 off;
    s32 i;
    LSTrail *trail;

    i = 0;
    off = 0;
    for (; i < 6; i++) {
        trail = *(LSTrail **) ((s8 *) this + off + 0x58);
        if (trail != NULL) {
            UpdateTrail(trail);
        }
        off += 4;
    }
}
