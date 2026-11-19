void KDParticleSystemProperty::Update() {
    u8 *mem;
    void **temp_r3;

    if (this->unk18 != 0) {
        temp_r3 = this->unk14;
        mem = *(u8 **) KDProperty::pInstanceMem;
        M2C_FIELD(*temp_r3, M2C_UNK (**)(void **, s32), 0x58)(temp_r3, *(s32 *) (mem + this->unk8) + 0x60);
    }
}
