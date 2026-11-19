s32 ElecTier2::LoadLine(MKIniLine *arg0) {
    u8 sp8;

    sp8 = 0;
    if ((u8) Enemy::LoadLine(arg0) != 0) {
        return 1;
    }
    if ((u8) arg0->LoadBool("bStartGrounded", (bool *) &sp8, 0) != 0) {
        this->unkB10 = sp8;
        return 1;
    }
    return 0;
}
