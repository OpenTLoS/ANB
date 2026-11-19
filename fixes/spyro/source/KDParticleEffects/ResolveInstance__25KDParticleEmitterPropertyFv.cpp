void KDParticleEmitterProperty::ResolveInstance() {
    u8 *mem;
    s32 off;

    off = this->unk8 + 0x28;
    mem = *(u8 **) KDProperty::pInstanceMem;
    *(s32 *) (mem + off) = *(s32 *) (mem + this->unk18->unk8);
}
