s32 Character::LoadLine(MKIniLine *arg0) {
    bool sp8;

    sp8 = 0;
    if ((arg0->IsField("bSynkerLookAt") != 0) && (arg0->GetBool(0) != 0)) {
        PropFlagsSet((unsigned int *) &this->unk10, 0x800000U);
    }
    if ((arg0->IsField("bSynkerAnimate") != 0) && (arg0->GetBool(0) != 0)) {
        PropFlagsSet((unsigned int *) &this->unk10, 0x01000000U);
    }
    if ((MKProp::LoadLine(arg0) != 0) || (((MovementObject *) &this->unk588)->LoadLine(arg0) != 0) || (PropFlagsLoadLine((unsigned int *) &this->unk680, arg0) != 0) || (arg0->LoadInt("platformID", (int *) &this->unk63C, 0) != 0)) {
        return 1;
    }
    if (arg0->LoadBool("bDrawInCutscenes", &sp8, 0) != 0) {
        this->unk6B5 = ((sp8 << 7) & 0x80) | (this->unk6B5 & ~0x80);
        return 1;
    }
    return 0;
}
