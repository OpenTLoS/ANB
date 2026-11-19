s32 ElecTier2Descriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1623;

    var_r31_1623 = 0;
    if (((u8) EnemyDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadFloat("maxTilt", &this->unk2CC, 0) != 0) || ((u8) arg0->LoadBool("bUpdateRotationMatrix", (bool *) &this->unk2DD, 0) != 0)) {
        var_r31_1623 = 1;
    }
    return var_r31_1623;
}
