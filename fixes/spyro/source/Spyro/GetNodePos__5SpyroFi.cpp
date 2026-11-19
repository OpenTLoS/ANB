MKVector3 Spyro::GetNodePos(int arg2) {
    MKVector3 sp8;

    MKModel_CalculateNodeWorldPosition(this->unk4, M2C_FIELD(((s8 *) this + (arg2 * 4)), s32 *, 0x98), &sp8);
    return sp8;
}
