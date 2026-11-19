FireBossGraphEdge *FireBoss::GetCrashEdgeFromNextBranch() {
    s32 count;
    s32 off;
    FireBossGraphEdge *edge;

    count = this->unkC24;
    off = 0;
    if (count > 0) {
        do {
            edge = *(FireBossGraphEdge **) ((u8 *) this + off + 0xC28);
            if (edge->unk1D == 4) {
                return edge;
            }
            off += 4;
            count -= 1;
        } while (count != 0);
    }
    return NULL;
}
