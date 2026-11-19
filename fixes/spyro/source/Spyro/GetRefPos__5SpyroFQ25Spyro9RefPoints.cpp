MKVector3 Spyro::GetRefPos(Spyro::RefPoints arg2) {
    MKVector3 sp8;

    MKModel_CalculateRefPointWorldPosition(this->unk4, M2C_FIELD(((s8 *) this + ((s32) arg2 * 4)), s32 *, 0xB0), &sp8);
    return sp8;
}
