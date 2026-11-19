void TrainChaseSpyro::EmitBrakingEffects() {
    MKVector3 sp8;
    s32 count;
    s32 i;
    s32 j;
    s32 off;
    s32 idx;

    count = (s32) (5.0f * (this->unkD4 / 6555.0005f));
    off = 0;
    for (i = 0; i < 3; i++) {
        idx = off + 0x278;
        MKModel_CalculateRefPointWorldPosition(this->unk4, *(s32 *) ((s8 *) this + idx), &sp8);
        for (j = 0; j < count; j++) {
            this->EmitSparks(sp8);
        }
        off += 4;
    }
}
