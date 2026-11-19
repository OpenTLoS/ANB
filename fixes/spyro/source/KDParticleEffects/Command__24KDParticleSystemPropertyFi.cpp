void KDParticleSystemProperty::Command(int arg0) {
    u8 *mem;

    if (arg0 != 1) {
    } else {
        mem = *(u8 **) KDProperty::pInstanceMem;
        ((MKBaseParticleSystem *) (*(s32 *) (mem + this->unk8)))->DestroyAllParticles();
    }
}
