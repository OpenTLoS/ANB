s32 CollectableDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_4856;

    var_r31_4856 = 0;
    if (((u8) MKPropDescriptor::LoadLine(arg0) != 0) ||
        ((u8) arg0->LoadFloat("respawnTime", &this->unk7C, 0) != 0) ||
        ((u8) arg0->LoadBool("bChangeModelColor", (bool *) &this->unk66, 0) != 0) ||
        ((u8) arg0->LoadBool("bMagnetic", (bool *) &this->unk68, 0) != 0) ||
        ((u8) arg0->LoadBool("bShadow", (bool *) ((u8 *) this + 0x67), 0) != 0) ||
        ((u8) arg0->LoadFloat("timeout", &this->unk80, 0) != 0) ||
        ((u8) arg0->LoadFloat("spawnSpeedMultiplier", &this->unk84, 0) != 0) ||
        ((u8) arg0->LoadFloat("magRange", &this->unkA4, 0) != 0) ||
        ((u8) arg0->LoadFloat("sndBounceVolDropOff", &this->unkC4, 0) != 0) ||
        ((u8) arg0->LoadVector4("color", (MKVector4 *) &this->unkA8, 0) != 0) ||
        ((u8) KDSound_LoadLine(arg0, "sndCollect", (int *) &this->unkBC) != 0) ||
        ((u8) KDSound_LoadLine(arg0, "sndBounce", (int *) &this->unkC0) != 0)) {
        var_r31_4856 = 1;
    }
    return var_r31_4856;
}
