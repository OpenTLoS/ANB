s32 ElecTier2::LoadLine(MKIniLine *arg0) {
    u8 sp8;
    s32 var_r31;

    sp8 = 0;
    var_r31 = 1;
    if (Enemy::LoadLine(arg0) == 0) {
        if (arg0->LoadBool("bStartGrounded", (bool *) &sp8, 0) != 0) {
            this->unkB10 = sp8;
        } else {
            var_r31 = 0;
        }
    }
    return var_r31;
}
