void KDParticleLineEmitterProperty::ResolveInstance() {
    u8 *mem;
    s32 temp_r4_440;
    void *temp_r3_435;

    KDParticleEmitterProperty::ResolveInstance();
    temp_r3_435 = M2C_FIELD(this, void **, 0x28);
    if (temp_r3_435 != NULL) {
        mem = *(u8 **) KDProperty::pInstanceMem;
        temp_r4_440 = (s32) (mem + M2C_FIELD(temp_r3_435, s32 *, 8));
        if (temp_r4_440 != 0) {
            *(s32 *) (mem + (this->unk8 + 0x78)) = temp_r4_440;
        }
    }
}
